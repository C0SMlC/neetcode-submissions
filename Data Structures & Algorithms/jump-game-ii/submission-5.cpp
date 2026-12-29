class Solution {
public:
    int jump(vector<int>& nums) {
        int minJumpsToEnd  = 0;
        int maxPositionICanReach = 0;
        int longestJumpICouldTake = 0;
        for(int i=0; i < nums.size() -1; i++){
            longestJumpICouldTake = max(longestJumpICouldTake, i + nums[i]);

            if(i >= maxPositionICanReach){
                maxPositionICanReach = longestJumpICouldTake;
                minJumpsToEnd++;
            }
        }

        return minJumpsToEnd;
    }
};
