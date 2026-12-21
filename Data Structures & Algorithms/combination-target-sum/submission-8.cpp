class Solution {
public:
    void combinationSumHelper(vector<int>& nums, vector<vector<int>>& ans, vector<int>& currentArray,int i, int currentSum, int& target){
        if(currentSum > target) return;
        if(currentSum == target) ans.push_back(currentArray);
        
        for(int j = i; j<nums.size(); j++){
            currentArray.push_back(nums[j]);
            combinationSumHelper(nums, ans, currentArray, j, currentSum + nums[j], target);
            currentArray.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> currentNumArray;

        combinationSumHelper(nums, ans, currentNumArray, 0, 0, target);
        return ans;
    }
};
