class Solution {
public:
// int solve(vector<vector<int>>& arr, int curr, int prev, vector<vector<int>>& dp) {
//     int n = arr.size();
//     if(curr == n) {
//         return 0;
//     }
//     if(dp[curr][prev+1] != -1) return dp[curr][prev+1];
//     int take = 0;
//     if(prev == -1 || (arr[curr][0] > arr[prev][0] && arr[curr][1] > arr[prev][1])){
//     take = 1+solve(arr, curr+1,curr, dp); 
//    }
//    int nt = 0+solve(arr, curr+1, prev, dp);
//    return dp[curr][prev+1] = max(take, nt);
// }
int solve(vector<int>& arr, int n) {
    if(n == 0) return 0;
    vector<int> ans;
    ans.push_back(arr[0]);
    for(int i = 1; i<n; i++) {
        if(arr[i] > ans.back()) {
            ans.push_back(arr[i]);
        } else {
            int idx = lower_bound(ans.begin(), ans.end(), arr[i]) - ans.begin();
            ans[idx] = arr[i];
        }
    }
    return ans.size();
}

    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(),
        [](vector<int>& a, vector<int>& b) {
        if(a[0] == b[0])
            return a[1] > b[1];
        return a[0] < b[0];
    });
        int n = envelopes.size();
        vector<int> h;
        for(int i = 0; i<n; i++) {
            h.push_back(envelopes[i][1]);
        }
        return solve(h, n);
    }
};
