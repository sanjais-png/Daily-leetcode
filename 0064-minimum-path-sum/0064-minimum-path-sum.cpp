class Solution {
public:
    int ans = INT_MAX;
    int rec(vector<vector<int>>& grid , int i , int j , vector<vector<int>>& dp){
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size()){
            return INT_MAX;
        }
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        int a = rec(grid , i , j+1 , dp);
        int b = rec(grid , i+1 , j , dp);
        // cout << i << " " << j << endl;
        // cout << a << " " << b << endl << endl;
        if(a == INT_MAX && b == INT_MAX){
            return grid[i][j];
        }
        dp[i][j] = min(a , b) + grid[i][j];
        return dp[i][j];
        
    }
    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>>dp(grid.size() , vector<int>(grid[0].size() , -1));
        return rec(grid , 0 , 0 , dp);
    }
};