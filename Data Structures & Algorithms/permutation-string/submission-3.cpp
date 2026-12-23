class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        vector<int> charFreq(26, 0);

        int missing = 0;
        int m = s1.size();

        for (auto c : s1) {
            charFreq[c - 'a']++;
            missing++;
        }

        bool isInclusion = false;

        int i = 0;
        for (int j = 0; j < s2.size(); j++) {
            int oldFreqCount = charFreq[s2[j] - 'a']--;
            if (oldFreqCount > 0) missing--;

            if(j >= m){
                if(++charFreq[s2[i] - 'a'] > 0) missing++;
                i++;
            }

            if (missing == 0) {
                isInclusion = true;
                break;
            }
        }

        return isInclusion;
    }
};
