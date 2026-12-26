class Solution {
  public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();
        if (n <= 1) return n;

        // Pair each value with its original index and sort by value
        vector<pair<int, int>> vals(n);
        for (int i = 0; i < n; i++) {
            vals[i] = {arr[i], i};
        }
        sort(vals.begin(), vals.end());

        // Partition original indices into the minimum number of V-shaped subarrays
        // dir: 0 = new deque, -1 = decreasing, 1 = increasing
        int deques = 1;
        int dir = 0;

        for (int i = 1; i < n; i++) {
            int prevPos = vals[i - 1].second;
            int currPos = vals[i].second;

            if (dir == 0) {
                dir = (currPos < prevPos) ? -1 : 1;
            } else if (dir == -1) {
                if (currPos > prevPos) {
                    dir = 1; // Hit the bottom of the valley, now push to back
                }
            } else { // dir == 1
                if (currPos < prevPos) {
                    deques++; // Hit a peak, start a new deque at i
                    dir = 0;
                }
            }
        }

        return deques;
    }
};