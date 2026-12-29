class Solution {
public:
    int uniquePathsHelper(vector<vector<int>>& visited, int m, int n, int i, int j){
        if(i >= m || j >= n || i < 0 || j < 0) return 0;

        if(visited[i][j]) return visited[i][j];

        if(i == m - 1 and j == n - 1) return 1;

        visited[i][j] = uniquePathsHelper(visited, m, n, i, j + 1) + uniquePathsHelper(visited, m, n, i + 1, j); 

        return visited[i][j];
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> visited(m, vector<int>(n, 0));
        return uniquePathsHelper(visited, m, n, 0, 0);
        return visited[0][0];
    }
};
