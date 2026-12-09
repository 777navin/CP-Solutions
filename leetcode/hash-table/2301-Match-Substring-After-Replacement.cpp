
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        // Character set: a-z, A-Z, 0-9
        bool can[128][128] = {};

        // Every character can match itself
        for (int i = 0; i < 128; i++) {
            can[i][i] = true;
        }

        // Build allowed replacement mappings
        for (auto &m : mappings) {
            can[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check all possible windows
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
