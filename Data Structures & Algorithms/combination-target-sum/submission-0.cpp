class Solution {
private:
    vector<vector<int>> result;
    vector<int> current;
public:
    void solve(vector<int>& nums, int index, int target) {
        // base condition 
        if (target == 0) {
            result.push_back(current);
            return;
        }

        if (target < 0 || index >= nums.size()) {
            return;
        }


        current.push_back(nums[index]);

        solve(nums, index, target - nums[index]);

        current.pop_back();

        solve(nums, index+1, target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
         solve(nums, 0, target);
         return result;
    }
};
