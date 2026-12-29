class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        int ans = false;

        vector<int> charFreq(128, 0);
        int missing = 0;

        for (auto c : s1) {
            charFreq[c]++;
            missing++;
        }

        int i = 0;
        int j = 0;

        while (j < n) {
            if (charFreq[s2[j]] > 0) {
                missing--;
            }
            charFreq[s2[j]]--;

            if (j >= m){
                 charFreq[s2[j - m]]++;

                 if( charFreq[s2[j - m]] > 0) missing++;
            }

            if (missing == 0) {
                ans = true;
                break;
            }
            j++;
        }

        return ans;
    }
};
