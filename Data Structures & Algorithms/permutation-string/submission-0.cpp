class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> charFreq(26, 0);

        for(char c: s1){
            charFreq[c - 'a'] += 1;
        }

        int n = s1.size();
        int j = 0;

        bool result = false;

        while(j + n <= s2.size()){
            int i = j;
            while(i < j + n){
                charFreq[s2[i] - 'a'] -= 1;
                i++;
            }

            result = std::all_of(charFreq.begin(), charFreq.end(), [](int x) { return x == 0; });
            if(result) break;

            for(int k = j; k < j + n; k++){
                charFreq[s2[k] - 'a'] += 1;
            }
            j++;
        }

        return result;
    }
};