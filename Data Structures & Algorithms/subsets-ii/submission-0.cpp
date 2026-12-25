class Solution {
   public:
    void findSubsets(vector<int>& nums, vector<int>& path, vector<vector<int>>& ans, int i) {
        if (path.size() > nums.size()) return;
        ans.push_back(path);

        for (int m = i; m < nums.size(); m++) {
            if (m != i and nums[m - 1] == nums[m]) {
                continue;
            }

            path.push_back(nums[m]);
            findSubsets(nums, path, ans, m + 1);
            path.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> path;
        sort(nums.begin(), nums.end());
        findSubsets(nums, path, ans, 0);
        return ans;
    }
};
