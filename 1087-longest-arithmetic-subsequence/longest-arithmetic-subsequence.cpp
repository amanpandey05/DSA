class Solution {
public:
int solve(vector<int>& nums, int idx, int diff, vector<unordered_map<int, int>>& mp) {
    if(idx<0) return 0;
    if(mp[idx].count(diff)) {
        return mp[idx][diff];
    }
    int ans = 0;
    for(int j = idx-1; j>=0; j--) {
        if((nums[idx]-nums[j]) == diff) {
            ans = max(ans, 1+solve(nums, j,diff, mp));
        }
    }
    return mp[idx][diff] = ans;
}
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        vector<unordered_map<int, int>> mp(n);
        for(int i = 0; i<n; i++) {
            for(int j = i+1; j<n; j++) {
                ans = max(ans , 2 + solve(nums,i, nums[j]-nums[i], mp));
            }
        }
        return ans;
    }
};