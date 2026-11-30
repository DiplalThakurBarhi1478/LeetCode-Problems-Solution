class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;

        for(int i = 0; i < n; i++){
            int current = nums[i];

            while(i < n && nums[i] == current){
                i++;
            }

            ans.push_back(current);
            i--;
        }

        int k = ans.size();

        for(int j = 0; j < ans.size(); j++){
            nums[j] = ans[j];
        }

        return k;

    }
};