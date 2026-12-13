
class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {

        int n = adj.size();

        if (n == 1) return {0};

        vector<int> degree(n);
        queue<int> q;

        // Calculate degree and insert leaf nodes
        for (int i = 0; i < n; i++) {
            degree[i] = adj[i].size();

            if (degree[i] == 1) {
                q.push(i);
            }
        }

        int remaining = n;

        // Remove leaves layer by layer
        while (remaining > 2) {

            int sz = q.size();
            remaining -= sz;

            for (int i = 0; i < sz; i++) {

                int u = q.front();
                q.pop();

                for (int v : adj[u]) {

                    degree[v]--;

                    if (degree[v] == 1) {
                        q.push(v);
                    }
                }
            }
        }

        // Remaining nodes are the tree centres
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};
