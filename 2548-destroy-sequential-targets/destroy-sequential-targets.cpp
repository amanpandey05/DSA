class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        unordered_map<int, int> mp;
        for(int i = 0; i<nums.size(); i++) {
            int t = nums[i]%space;
            mp[t]++;
        }
        int maxCnt = 0;
        int ans = INT_MAX;
        for(auto i: nums) {
            int t = i%space;
            if(mp[t] > maxCnt) {
                maxCnt = mp[t];
                ans = i;
            }
            else if(mp[t] == maxCnt) {
                ans = min(ans, i);
            }
        }
        return ans;
    }
};