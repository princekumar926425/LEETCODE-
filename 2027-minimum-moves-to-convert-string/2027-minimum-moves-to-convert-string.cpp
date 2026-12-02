class Solution {
public:
    int minimumMoves(string s) {
        int n = s.size();
        int cnt = 0;
        for (int i = 0; i < n;) {//xx0x

            if (s[i] == 'X') {//x mila cnt=1,then ab x milega 3 pe 
                cnt++;
                i += 3;
            } else {
                i++;
            }
        }
        return cnt;
    }
};