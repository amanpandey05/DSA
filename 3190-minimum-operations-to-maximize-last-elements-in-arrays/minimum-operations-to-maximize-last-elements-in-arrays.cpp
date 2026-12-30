class Solution {
public:
int solve(vector<int>& nums1, vector<int>& nums2, int idx, vector<vector<int>>& dp, int f) {
    if(idx == nums1.size()-1) return 0;
    if(dp[idx][f] != -1) return dp[idx][f];
    int n = nums1.size();
    int ans = INT_MAX;
    if(nums1[idx] <= nums1[n-1] && nums2[idx] <= nums2[n-1]) {
        ans = solve(nums1, nums2, idx+1, dp, f);
    }
    if(nums1[idx] <= nums2[n-1] && nums2[idx] <= nums1[n-1]) {
        int t = solve(nums1, nums2, idx+1, dp, f);
        if(t != INT_MAX) {
            ans = min(ans, 1+t);
        }
    }
    return dp[idx][f] = ans;
}
    int minOperations(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int f = 0;
        vector<vector<int>> dp1(n, vector<int>(2, -1));
        int ans1 = solve(nums1, nums2, 0, dp1, f);
        swap(nums1[n-1] , nums2[n-1]);
        vector<vector<int>> dp2(n, vector<int>(2, -1));
        int ans2 = solve(nums1, nums2, 0, dp2, f);
        if(ans2 != INT_MAX) ans2++;
        int ans = min(ans1, ans2);
        if(ans == INT_MAX) return -1;
        return ans;
    }
};