#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) return false;

        // Check if s is already a subsequence of t (0 replacements)
        int ptr = 0;
        for (int j = 0; j < m && ptr < n; ++j) {
            if (s[ptr] == t[j]) ++ptr;
        }
        if (ptr == n) return true;

        // prefEnd[i]: smallest index in t ending a match for s[0..i-1]
        vector<int> prefEnd(n, m);
        prefEnd[0] = -1;
        int j = 0;
        for (int i = 1; i < n; ++i) {
            while (j < m && t[j] != s[i - 1]) ++j;
            if (j == m) break;
            prefEnd[i] = j;
            ++j;
        }

        // suffStart[i]: largest index in t starting a match for s[i+1..n-1]
        vector<int> suffStart(n, -1);
        suffStart[n - 1] = m;
        j = m - 1;
        for (int i = n - 2; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i + 1]) --j;
            if (j < 0) break;
            suffStart[i] = j;
            --j;
        }

        // Check if replacing s[i] leaves at least one index in t between prefix and suffix
        for (int i = 0; i < n; ++i) {
            if (prefEnd[i] < m && suffStart[i] >= 0 && suffStart[i] - prefEnd[i] >= 2) {
                return true;
            }
        }
        return false;
    }
};