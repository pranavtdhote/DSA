
class Solution {
public:
    bool matchReplacement(string s, string sub,vector<vector<char>>& mappings) {

        bool can[128][128] = {};

        for (int i = 0; i < 128; i++) {
            can[i][i] = true;
        }
        for (auto &m : mappings) {
            can[m[0]][m[1]] = true;
        }

        int n = s.length();
        int m = sub.length();

        for (int i = 0; i <= n - m; i++) {
            bool valid = true;
            for (int j = 0; j < m; j++) {
                if (!can[sub[j]][s[i + j]]) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                return true;
            }
        }
        return false;
    }
};
