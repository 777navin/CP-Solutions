class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        
        // Pass 1: Count occurrences of each string
        for (const string& s : arr) {
            freq[s]++;
        }
        
        // Pass 2: Find the k-th string with frequency 1
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        
        return "";
    }
};