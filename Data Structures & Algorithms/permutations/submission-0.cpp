class Solution {
public:
    void permuteHelper(vector<int>& nums, vector<int>& arr, unordered_set<int>& used, vector<vector<int>>& ans){
        if(arr.size() == nums.size())         {ans.push_back(arr); return;}

        for(int i=0; i<nums.size(); i++){
            if(used.find(nums[i]) != used.end()) continue;
            arr.push_back(nums[i]);
            used.insert(nums[i]);
            permuteHelper(nums, arr, used, ans);
   
            arr.pop_back();
            used.erase(nums[i]);
            // arr = {};
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> arr;
        unordered_set<int> used; 
        permuteHelper(nums, arr, used, ans);

        return ans;
    }
};
