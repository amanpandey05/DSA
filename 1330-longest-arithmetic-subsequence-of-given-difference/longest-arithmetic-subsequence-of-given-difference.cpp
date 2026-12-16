class Solution {
public:
int solve(vector<int>& arr, int d) {
    int n = arr.size();
    unordered_map<int, int> mp;
    for(int i = 0; i<n; i++) {
        int t = arr[i]-d;
        int tans = 0;
        if(mp.count(t)) {
            tans = mp[t];
        }
        mp[arr[i]] = 1+tans;
    }
    int maxi = 0;
    for(auto i: mp) {
        maxi = max(maxi, i.second);
    }
    return maxi;
}
    int longestSubsequence(vector<int>& arr, int difference) {
        return solve( arr, difference);
    }
};