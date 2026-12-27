class Solution {
public:
    int uniquePaths(int m, int n) {
        // subproblem
        // how many ways to get to (i, j)

        vector<vector<int>> dp(m, vector<int>(n, 0));

        // base case
        // first row and first column is all 1
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++ ) {
                if (i == 0 || j == 0) {
                    dp[i][j] = 1;
                }
            }
        }

        // recursion
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++ ) {
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
        
        // solution
        return dp[m - 1][n - 1];
        
    }
};
