class Solution {
   public:
    int missingNumber(vector<int>& nums) {
        int maxInNums = nums.size();
        int missingNum = 0;

        int sum = maxInNums * (maxInNums + 1) / 2;

        // for(int i=0; i<=maxInNums; i++){
        //     missingNum = missingNum ^ i;
        // }
        int sumInNums = 0;
        for (int i = 0; i < maxInNums; i++) {
            sumInNums += nums[i];
        }

        return abs(sumInNums - sum);
    }
};
