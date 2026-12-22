class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> f(26, 0);
        for(auto i: s) {
            f[i-'a']++;
        }
        if(s.empty()) return 0;
        sort(f.begin(), f.end());
        int i = 0;
        while(f[i] == 0) i++;
        int idx = i;
        int x = 26-i;
        int d = x-k;
        if(d <= 0) return 0;
        int sum = 0;
        for(int i = idx; i<idx+d; i++) {
            sum += f[i];
        }
        return sum;
    }
};