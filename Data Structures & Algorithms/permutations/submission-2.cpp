class Solution {
   public:
    void permuteHelper(vector<int>& nums, vector<int>& path, unordered_set<int> seenNums, vector<vector<int>>& ans) {
        if(path.size() == nums.size()){
            ans.push_back(path);
            return;
        }

        for(int i=0; i<nums.size(); i++){
            if(seenNums.contains(nums[i])) continue;

            path.push_back(nums[i]);
            seenNums.insert(nums[i]);
            permuteHelper(nums, path, seenNums, ans);
            seenNums.erase(nums[i]);
            path.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> path;
        vector<vector<int>> ans;
        unordered_set<int> seenNums;

        permuteHelper(nums, path, seenNums, ans);
        return ans;
    }
};
