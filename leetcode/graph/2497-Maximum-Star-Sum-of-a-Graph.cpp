class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n = vals.size();
        vector<vector<int>> adj(n);

        // Only store neighbors with positive values
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            if (vals[v] > 0) adj[u].push_back(vals[v]);
            if (vals[u] > 0) adj[v].push_back(vals[u]);
        }

        int maxSum = INT_MIN;

        for (int i = 0; i < n; ++i) {
            auto& neighbors = adj[i];
            sort(neighbors.rbegin(), neighbors.rend());

            int currentSum = vals[i];
            int limit = min(k, static_cast<int>(neighbors.size()));
            for (int j = 0; j < limit; ++j) {
                currentSum += neighbors[j];
            }

            maxSum = max(maxSum, currentSum);
        }

        return maxSum;
    }
};