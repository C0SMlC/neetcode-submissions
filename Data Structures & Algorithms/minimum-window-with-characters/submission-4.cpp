class Solution {
   public:
    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();

        vector<int> charFreq(256, 0);
        int missing = 0;

        for (auto c : t) {
            charFreq[c]++;
            missing++;
        }

        int i = 0;
        int startIndex = 0;
        int length = INT_MAX;

        for (int j = 0; j < m; j++) {
            auto c = s[j];
            
            int prevFreqOfChar = charFreq[c];
            charFreq[c]--;

            if(prevFreqOfChar > 0) missing--;
            
            while(missing == 0 and i <= j){
                if(j - i + 1< length){
                    length = j- i + 1;
                    startIndex = i;
                }

                // cout << "herererererer";

                // if(charFreq[s[i]] < 0){
                    missing += ++charFreq[s[i]] > 0;
                // }

                i++;
            }
        }

        return length == INT_MAX ? "": s.substr(startIndex, length);
    }
};
