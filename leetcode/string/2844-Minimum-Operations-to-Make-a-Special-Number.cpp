class Solution {
public:
    int minimumOperations(string num) {
        int n = num.size();
        int ans = n; // fallback: delete all digits to get 0
        const string targets[4] = {"00", "25", "50", "75"};

        for (const string& t : targets) {
            int j = n - 1;
            while (j >= 0 && num[j] != t[1]) {
                j--;
            }
            if (j < 0) continue;

            int i = j - 1;
            while (i >= 0 && num[i] != t[0]) {
                i--;
            }
            if (i >= 0) {
                ans = min(ans, n - i - 2);
            }
        }

        // If no two-digit suffix matched, a single '0' can represent 0 in n - 1 ops
        if (ans == n && num.find('0') != string::npos) {
            ans = n - 1;
        }

        return ans;
    }
};