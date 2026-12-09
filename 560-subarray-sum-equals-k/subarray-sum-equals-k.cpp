class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        // Part 1: first part is to find the prefixSum
        
        int n = nums.size();

        vector<int> prefixSum(n, 0);
        
        prefixSum[0] = nums[0];

        for(int i = 1; i < n; i++){
            prefixSum[i] = prefixSum[i - 1] + nums[i];
        }


        // Part 2: find the prefixSum[i - 1] in the prefixSum while i < j

        unordered_map<int, int> m;

        int count = 0;

        for(int j = 0; j < n; j++){

            if(prefixSum[j] == k){
                count++;
            }

            int val = prefixSum[j] - k;

            if(m.find(val) != m.end()){
                count += m[val];
            }

            if(m.find(prefixSum[j]) == m.end()){
                m[prefixSum[j]] = 0;
            }

            m[prefixSum[j]]++;
        }

    return count;
    }
};