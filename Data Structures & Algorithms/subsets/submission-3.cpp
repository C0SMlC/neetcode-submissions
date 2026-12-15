class Solution {
public:
    void findSubsets(vector<int>& nums, vector<int>& currentArr, int j, vector<vector<int>>& ans){
        if(j >= nums.size()) return;

        for(int i = j; i< nums.size(); i++){
            currentArr.push_back(nums[i]);
            ans.push_back(currentArr);
            findSubsets(nums, currentArr, i + 1, ans);
            currentArr.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        ans.push_back({});
        vector<int>currentArr;

        findSubsets(nums, currentArr, 0, ans);
        return ans;
    }
};
