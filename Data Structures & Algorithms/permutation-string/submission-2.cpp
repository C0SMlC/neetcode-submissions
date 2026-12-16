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
        if (m > n) return false;
        while (i < m) {
            char c = s2[i];
            charFreq[c - 'a']--;
            i++;
        }
        i = 1;

        bool result = std::all_of(charFreq.begin(), charFreq.end(), [](int x) { return x == 0; });

        while (i + m <= n && !result) {
            cout << "entering"<<endl;
            charFreq[s2[i - 1] - 'a']++;
            charFreq[s2[i + m - 1] - 'a']--;
            result = std::all_of(charFreq.begin(), charFreq.end(), [](int x) { return x == 0; });
            i++;
        }

        return result;
    }
};
