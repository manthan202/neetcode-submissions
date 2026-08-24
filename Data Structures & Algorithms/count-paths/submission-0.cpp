class Solution {
public:
    int uniquePaths(int m, int n) {
    // for any cell say grid[i][j], number of ways to get there is the sum of grid[i-1][j]  and grid[i][j-1]
    // assuming grid[i][j] holds the number of ways to get there

        vector<vector<int>> grid(m, vector<int>(n, 0));
        for(int i=0; i<n; i++) grid[0][i]=1;
        for(int i=0; i<m; i++) grid[i][0]=1;

        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                grid[i][j]=grid[i-1][j]+grid[i][j-1];
            }
        }

        return grid[m-1][n-1];
        
    }
};
