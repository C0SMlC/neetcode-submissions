class Solution {
   public:
    string minWindow(string s, string t) {
        vector<int> charFreq(256, 0);
        int missing = 0;
        int startIndex = 0;

        for (auto c : t) {
            charFreq[c]++;
            missing++;
        }

        int minWindow = INT_MAX;

        int i = 0;
        for (int j = 0; j < s.size(); j++) {
            int oldFreqCountForChar = charFreq[s[j]]--;
            if (oldFreqCountForChar > 0 and missing > 0) missing--;

            while (missing == 0) {
                int newWindowSize = j - i+1;
                if (minWindow > newWindowSize) {
                    minWindow = min(minWindow, newWindowSize);
                    startIndex = i;
                }

                if (++charFreq[s[i]] > 0) missing++;
                i++;
            }
        }
        cout << minWindow;

        return minWindow == INT_MAX ? "" : s.substr(startIndex, minWindow);
    }
};
