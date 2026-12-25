class Solution {
public:
    void combinationSumHelper(vector<int>& nums, vector<int>& path, vector<vector<int>>& ans, int i, int currentSum, int& target){
        if(currentSum > target){
            return;
        }
        if(currentSum == target){
            ans.push_back(path);
            return;
        }

        for(int j = i; j < nums.size(); j++){
            path.push_back(nums[j]);
            combinationSumHelper(nums, path, ans, j, currentSum + nums[j], target);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> path;
        vector<vector<int>> ans;

        combinationSumHelper(nums, path, ans, 0, 0, target);
        return ans;

    }
};
