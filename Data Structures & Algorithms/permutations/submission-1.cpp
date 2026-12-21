class Solution {
public:
    void permuteHelper(vector<int>& nums, vector<vector<int>>& ans, vector<int>& path, int j, unordered_set<int>& seenElements){
        if(nums.size() == path.size()){ans.push_back(path); return;}

        for(int i=0; i<nums.size(); i++){
            if(seenElements.find(nums[i]) != seenElements.end()) continue;

            seenElements.insert(nums[i]);
            path.push_back(nums[i]);

            permuteHelper(nums, ans, path, i, seenElements);

            seenElements.erase(nums[i]);
            path.pop_back();
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> path;
        int j;
        unordered_set<int> seenElements;
        permuteHelper(nums, ans, path, 0, seenElements);
        return ans;
    }
};
