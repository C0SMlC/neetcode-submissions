class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        vector<int> charFreq(26, 0);

        for (auto c : s1) {
            charFreq[c - 'a']++;
        }

        int m = s1.size();
        int n = s2.size();

        int i = 0;

        int result = false;

        while (i + m <= n && !result) {
            int j = i;
            while (j < i + m) {
                char c = s2[j];
                charFreq[c - 'a']--;
                j++;
            }

            result = std::all_of(charFreq.begin(), charFreq.end(), [](int x) { return x == 0; });

            j = i;
            while (j < i + m) {
                char c = s2[j];
                charFreq[c - 'a']++;
                j++;
            }

            i++;
        }

        return result;
    }
};
