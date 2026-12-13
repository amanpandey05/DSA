class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int, int> mp;
        for(auto i: banned) {
            mp[i]++;
        }
        int cnt = 0;
        int sum = 0;
        for(int i = 1; i<=n; i++) {
            if(mp.count(i)) continue;

            if(!mp.count(i)) {
               sum += i;
               
            }
            if(sum > maxSum) break;
            else cnt++;
            
        }
        return cnt;
    }
};