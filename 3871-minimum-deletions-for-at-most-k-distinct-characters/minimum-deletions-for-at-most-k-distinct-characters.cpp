class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for(char c : s){
            freq[c]++;
        }

        if(freq.size() <= k){
            return 0;
        }

        vector<int> counts;

        for(auto &pair: freq){
            counts.push_back(pair.second);
        }

        sort(counts.begin(), counts.end());

        int count = 0;


        for(int i = 0; i < counts.size() - k; i++){
            count += counts[i];
        }

        return count;
    }
};