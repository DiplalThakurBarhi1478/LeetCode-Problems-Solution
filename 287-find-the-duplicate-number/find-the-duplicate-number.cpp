class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        /* 
        // brute force approach O(n2)
        -----------------------------
        int val1;

        for(int val1 : nums){
            int count = 0;
            for(int val2 : nums){
                if(val1 == val2){
                    count++;
                }
            }

            if(count > 1){
                return val1;
            }
        }
        return val1;
         */
        
        // -----------------------------------------------------
        //Optimized Method
        // sort first

        sort(nums.begin(), nums.end());
        
        int freq = 1; 
        int ans = nums[0];

        for(int i{1}; i < nums.size(); i++){
            if(nums[i] == nums[i - 1]){
                freq++;
            }
            else{
                freq = 1;
                ans = nums[i];
            }

            if(freq > 1){
                return ans;
            }

        }
        return ans;
    }
};