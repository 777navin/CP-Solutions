class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix;
        for (const string& w : words) {
            prefix += w;
            if (prefix.size() > s.size()) {
                return false;
            }
            if (prefix == s) {
                return true;
            }
            if (s.compare(0, prefix.size(), prefix) != 0) {
                return false;
            }
        }
        return false;
    }
};