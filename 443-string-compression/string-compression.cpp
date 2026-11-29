class Solution {
public:
    int compress(vector<char>& chars) {

        vector<char> ans;

        int i = 0;

        while(i < chars.size()) {

            char current = chars[i];
            int chTimes = 0;

            // Count consecutive occurrences
            while(i < chars.size() && chars[i] == current){
                chTimes++;
                i++;
            }

            // Push current character
            ans.push_back(current);

            // Push count if greater than 1
            if(chTimes > 1){
                string num = to_string(chTimes);

                for(char digit : num){
                    ans.push_back(digit);
                }
            }
        }

        // Copy compressed result back
        for(int j = 0; j < ans.size(); j++){
            chars[j] = ans[j];
        }

        return ans.size();
    }
};