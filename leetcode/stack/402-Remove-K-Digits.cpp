class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        st.reserve(num.size());

        for (char c : num) {
            while (k > 0 && !st.empty() && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        if (k > 0) {
            st.resize(max(0, (int)st.size() - k));
        }

        int i = 0;
        while (i < (int)st.size() && st[i] == '0') {
            i++;
        }

        string ans = st.substr(i);
        return ans.empty() ? "0" : ans;
    }
};