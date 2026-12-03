class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        set<int> ans;

        int left = 0;
        
        for(int right = 0; right < nums.size(); right++){
            
            if(ans.count(nums[right])){
                return true;
            }

            ans.insert(nums[right]);

            if(right - left >= k){
                ans.erase(nums[left]);
                left++;
            }
        }

        return false;

    }
};