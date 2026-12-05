
// Date: 05-12-2026
// LeetCode 3561 - Resulting String After Adjacent Removals
// Approach: Stack

class Solution {
public:
    string resultingString(string s) {
        string st;

        for (char c : s) {
            if (!st.empty()) {
                int d = abs(st.back() - c);

                if (d == 1 || d == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        }

        return st;
    }
};
