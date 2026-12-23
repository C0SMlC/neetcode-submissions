class Solution {
public:
    bool canJump(vector<int>& nums) {
        bool canReachEnd = true;
        int maxJump = 0;
        for(int i=0; i < nums.size(); i++){
            maxJump = max(maxJump, i + nums[i]);

            if(i != nums.size() -1 and  maxJump <= i){
                canReachEnd = false;
                cout << maxJump<< " " << i << endl;
                break;
            }
        }

        return canReachEnd;
    }
};
