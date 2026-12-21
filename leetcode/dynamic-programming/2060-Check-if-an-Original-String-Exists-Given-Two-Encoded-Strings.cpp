class Solution {
    int n1, n2;
    // memo[i][j][diff + 1000]: -1 = unvisited, 0 = false, 1 = true
    int memo[41][41][2000];

    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        if (i == n1 && j == n2) {
            return diff == 0;
        }
        if (memo[i][j][diff + 1000] != -1) {
            return memo[i][j][diff + 1000];
        }

        bool res = false;

        // 1. If s1[i] is a digit, expand all possible numeric values (up to 3 digits)
        if (i < n1 && isdigit(s1[i])) {
            int val = 0;
            for (int k = i; k < n1 && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + val)) {
                    res = true;
                    break;
                }
            }
        }
        // 2. If s2[j] is a digit, expand all possible numeric values (up to 3 digits)
        else if (j < n2 && isdigit(s2[j])) {
            int val = 0;
            for (int k = j; k < n2 && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - val)) {
                    res = true;
                    break;
                }
            }
        }
        // 3. No digits at current positions: handle letters using diff
        else if (diff == 0) {
            if (i < n1 && j < n2 && s1[i] == s2[j]) {
                res = dfs(s1, s2, i + 1, j + 1, 0);
            }
        } else if (diff > 0) {
            if (j < n2) {
                res = dfs(s1, s2, i, j + 1, diff - 1);
            }
        } else { // diff < 0
            if (i < n1) {
                res = dfs(s1, s2, i + 1, j, diff + 1);
            }
        }

        return memo[i][j][diff + 1000] = res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        n1 = s1.size();
        n2 = s2.size();
        memset(memo, -1, sizeof(memo));
        return dfs(s1, s2, 0, 0, 0);
    }
};