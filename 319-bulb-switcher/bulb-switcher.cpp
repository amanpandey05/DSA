class Solution {
public:
bool isSqr(int n) {
    int root = sqrt(n);
    if(root*root == n) return true;
    return false;
}
    int bulbSwitch(int n) {
        int cnt = 0;
        for(int i = 1; i<=n; i++) {
            if(isSqr(i)) cnt++;
        }
        return cnt;
    }
};