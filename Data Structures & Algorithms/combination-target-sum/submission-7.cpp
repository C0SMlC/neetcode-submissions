class Solution {
public:
    void findCombinationSum(vector<vector<int>>& ans, vector<int>& nums, int target, int j, vector<int>& currentSumVec, int currentSum){
        if(currentSum > target) return;
        if(currentSum == target) { ans.push_back(currentSumVec); return; }

        for(int i = j; i < nums.size(); i++){
            currentSumVec.push_back(nums[i]);
            findCombinationSum(ans, nums, target, i, currentSumVec, currentSum + nums[i]);
            currentSumVec.pop_back();
        }

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> currentSumVec;

        findCombinationSum(ans, nums, target, 0, currentSumVec,0);

        return ans;
    }
};
