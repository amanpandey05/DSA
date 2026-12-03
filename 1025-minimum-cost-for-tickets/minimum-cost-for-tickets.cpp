class Solution {
public:
int solve(vector<int>& days, vector<int>& costs, int idx, int n, vector<int>& dp) {
  if(idx >= n) {
    return 0;
  }
  if(dp[idx] != -1) return dp[idx];
  int op1 = costs[0] + solve(days, costs, idx+1, n, dp);
  int i;
  for(i = idx; i<n && days[i] < days[idx]+7; i++);

  int op2 = costs[1] + solve(days, costs, i, n, dp);

  for(i = idx; i<n && days[i] < days[idx]+30; i++);

  int op3 = costs[2] + solve(days, costs, i, n, dp);

 dp[idx]=min(op1, min(op2, op3));

  return dp[idx];
}
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n =days.size();
        vector<int> dp(n+1, -1);
        return solve(days, costs, 0, n , dp);
    }
};