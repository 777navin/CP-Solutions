class Solution {
public:
    int checkWays(vector<vector<int>>& pairs) {
        unordered_map<int, unordered_set<int>> adj;
        for (const auto& p : pairs) {
            adj[p[0]].insert(p[1]);
            adj[p[1]].insert(p[0]);
        }

        // Find the root: must be connected to all other (n - 1) nodes
        int root = -1;
        int n = adj.size();
        for (const auto& [node, neighbors] : adj) {
            if (neighbors.size() == n - 1) {
                root = node;
                break;
            }
        }
        if (root == -1) return 0;

        int res = 1;
        for (const auto& [node, neighbors] : adj) {
            if (node == root) continue;

            int currDeg = neighbors.size();
            int parent = -1;
            int parentDeg = INT_MAX;

            // Find the neighbor with the smallest degree >= currDeg
            for (int neighbor : neighbors) {
                int deg = adj[neighbor].size();
                if (deg >= currDeg && deg < parentDeg) {
                    parent = neighbor;
                    parentDeg = deg;
                }
            }

            if (parent == -1) return 0;

            // Check that all neighbors of 'node' are also neighbors of 'parent'
            const auto& parentNeighbors = adj[parent];
            for (int neighbor : neighbors) {
                if (neighbor == parent) continue;
                if (parentNeighbors.find(neighbor) == parentNeighbors.end()) {
                    return 0;
                }
            }

            // If degrees are equal, node and parent can be swapped
            if (parentDeg == currDeg) {
                res = 2;
            }
        }

        return res;
    }
};