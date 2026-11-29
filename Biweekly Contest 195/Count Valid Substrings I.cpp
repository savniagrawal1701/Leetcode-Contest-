class Solution {
public:
    long long countValidSubstrings(string s) {
        long long ans = 0;
        int l = 0;
        int pos[3] = {-1, -1, -1};
        for (int r = 0; r < s.size(); r++) {
            if (s[r] == 'a')
                pos[0] = r;
            else if (s[r] == 'b')
                pos[1] = r;
            else if (s[r] == 'c')
                pos[2] = r;

            if (pos[0] != -1 && pos[1] != -1 && pos[2] != -1) {
                if (pos[2] - pos[1] == 1 && pos[1] - pos[0] == 1) {
                    if (pos[0] >= l) {
                        l = pos[0] + 1;
                    }
                }
            }
            ans += (r - l + 1);
        }
        return ans;
    }
};
