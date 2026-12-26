class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        sort(bulbs.begin(), bulbs.end());

        unordered_map<int, int> freq;

        vector<int> ans;

        for(auto bulb : bulbs){
            freq[bulb]++;
        }

        for(const auto &[key, count]: freq){
            if(count % 2 != 0){
                ans.push_back(key);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
        
    }
};