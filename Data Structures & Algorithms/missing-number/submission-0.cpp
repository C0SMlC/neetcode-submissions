class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int maxInNums = nums.size();
        int missingNum = 0;

        for(int i=0; i<=maxInNums; i++){
            missingNum = missingNum ^ i;
        }

        for(int i=0; i<maxInNums; i++){
            missingNum = missingNum ^ nums[i];
        }

        return missingNum;
    }
};
