class Solution {
public:
    vector<vector<int>> ans;

    void combinationSumHelper(vector<int>& nums, vector<int>& currentNums, int currentSum, int i, int target){
        if(currentSum > target) return;
        if(currentSum == target) ans.push_back(currentNums);

        for(int j = i; j<nums.size(); j++){
            currentNums.push_back(nums[j]);
            combinationSumHelper(nums, currentNums, currentSum + nums[j], j, target);
            currentNums.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> currentNumsLocal;
        combinationSumHelper(nums, currentNumsLocal, 0, 0, target);
        return ans;
    }
};
