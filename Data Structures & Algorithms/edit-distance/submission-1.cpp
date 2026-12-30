class Solution {
   public:
    int minDistanceHelper(vector<vector<int>>& visited, const string& word1, const string& word2, int i, int j) {
        if (i == word1.size()) return word2.size() - j;  

        if (j == word2.size()) return word1.size() - i; 

        if(visited[i][j] != -1) return visited[i][j];

        if(word1[i] == word2[j]){
            visited[i][j] = minDistanceHelper(visited, word1, word2, i + 1, j + 1);
        } else{
            visited[i][j] = 1 + min({
                minDistanceHelper(visited, word1, word2, i + 1, j + 1),
                minDistanceHelper(visited, word1, word2, i, j + 1),
                minDistanceHelper(visited, word1, word2, i + 1, j)
            });
        }

        return visited[i][j];
    }

    int minDistance(string word1, string word2) {
        vector<vector<int>> visited(word1.size(), vector<int>(word2.size(), -1));
        return minDistanceHelper(visited, word1, word2, 0, 0);
    }
};
