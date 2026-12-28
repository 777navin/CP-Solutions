class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        // Convert difference array to prefix sums (coverage counts)
        for (int i = 1; i < n; ++i) {
            diff[i] += diff[i - 1];
        }

        int added = 0;
        for (int i = 0; i < n; ) {
            if (diff[i] == 0) {
                ++added;
                i += 3; // New bulb at i+1 covers [i, i+1, i+2]
            } else {
                ++i;
            }
        }

        return added;
    }
};