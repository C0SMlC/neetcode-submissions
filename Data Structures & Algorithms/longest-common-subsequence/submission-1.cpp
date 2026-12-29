class Solution {
   public:
    int helper(vector<vector<int>>& visited, string& text1, string& text2, int i,
               int j) {
        if (i >= text1.size() || j >= text2.size()) return 0;

        if (visited[i][j] != -1) return visited[i][j];

        if (text1[i] == text2[j] ) {
            visited[i][j] =  1 + helper(visited, text1, text2, i + 1, j + 1);
        } else
            visited[i][j] = max(helper(visited, text1, text2, i, j + 1),
                                helper(visited, text1, text2, i + 1, j));


        return visited[i][j];
    }

    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> visited(text1.size(), vector<int>(text2.size(), -1));
        return helper(visited, text1, text2, 0, 0);
    }
};
