class Solution {
public:
    long long appealSum(string s) {


        //Brute force Approach

        /* 
            // Time Complexity - O(n3)

        long long totalSum = 0;

        for(int i = 0; i < s.length(); i++){

            string subStr = "";

            //first find the subString
            for(int j = i; j < s.length(); j++){
                subStr += s[j];

            // then count the unique character in the substring
            unordered_map<char, int> freq;

            for(char c : subStr){
                freq[c]++;
            }

            // then calculatring the size of the freq unordered map
            int lengthOfSubStr = freq.size();

            totalSum += lengthOfSubStr;
            }
        }

        return totalSum; */


        // Optimizing the code to Time Complexity O(n);


        long long total = 0;
        long long curr = 0;

        vector<int> last_pos(26, -1);

        for(int i = 0; i < s.length(); i++){
            
            int c = s[i] - 'a';

            curr += i - last_pos[c];

            total += curr;

            last_pos[c] = i;
        }

        return total;



    }
};