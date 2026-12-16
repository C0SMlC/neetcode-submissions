class Solution {
   public:
    bool canJump(vector<int>& nums) {
        int R = nums[0];
        int res = true;
        for(int i = 0; i <nums.size(); i++){
            R = max(R, i + nums[i]);

            if(i != (nums.size()-1) and i == R){ res = false;  cout << i <<endl; break;}
        }

        return res;
    }
};
