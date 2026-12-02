class Solution {
public:
    vector<vector<int>> ans;

    void combinationSumHelper(vector<int>& nums, vector<int> currentNums, int currentSum, int i, int target){
        if(currentSum > target) return;
        if(currentSum == target) ans.push_back(currentNums);

        for(int j = i; j<nums.size(); j++){
            int sumForCurrentEles = currentSum + nums[j];
            vector<int> currentNumsLocal = currentNums;

            currentNumsLocal.push_back(nums[j]);

            combinationSumHelper(nums, currentNumsLocal, sumForCurrentEles, j, target);
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        combinationSumHelper(nums, {}, 0, 0, target);
        return ans;
    }
};
