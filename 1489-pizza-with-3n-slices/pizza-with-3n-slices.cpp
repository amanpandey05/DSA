class Solution {
public:
int solve(vector<int>& arr, int i, int j, int n, vector<vector<int>>& dp) {
    if(n == 0 || i > j) return 0;
    if(dp[i][n] != -1) return dp[i][n];
    int t = arr[i] + solve(arr, i+2, j, n-1, dp);
    int nt = 0 + solve(arr, i+1, j, n, dp);
    return dp[i][n] = max(t, nt);
}
    int maxSizeSlices(vector<int>& slices) {
        int k = slices.size();
        vector<vector<int>> dp1(k, vector<int>(k, -1));
        int op1 = solve(slices , 0, k-2, k/3, dp1);
        vector<vector<int>> dp2(k, vector<int>(k, -1));
        int op2 = solve(slices, 1, k-1, k/3, dp2);
        return max(op1, op2);
    }
};