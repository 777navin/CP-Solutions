#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), rev(n + 1);
        for (const auto& e : gates) {
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        // Step 1: Iterative DFS on original graph for valid finishing order
        vector<bool> vis(n + 1, false);
        vector<int> order;
        order.reserve(n);

        for (int i = 1; i <= n; ++i) {
            if (vis[i]) continue;
            stack<pair<int, bool>> st;
            st.push({i, false});

            while (!st.empty()) {
                auto [u, done] = st.top();
                st.pop();

                if (done) {
                    order.push_back(u);
                    continue;
                }
                if (vis[u]) continue;
                vis[u] = true;

                st.push({u, true});
                for (int v : adj[u]) {
                    if (!vis[v]) {
                        st.push({v, false});
                    }
                }
            }
        }

        // Step 2: Iterative DFS on reversed graph in reverse finishing order to build SCCs
        vector<int> comp(n + 1, -1);
        vector<int> compSize;
        int sccCount = 0;

        for (int idx = n - 1; idx >= 0; --idx) {
            int start = order[idx];
            if (comp[start] != -1) continue;

            int sz = 0;
            stack<int> st;
            st.push(start);
            comp[start] = sccCount;

            while (!st.empty()) {
                int u = st.top();
                st.pop();
                ++sz;

                for (int v : rev[u]) {
                    if (comp[v] == -1) {
                        comp[v] = sccCount;
                        st.push(v);
                    }
                }
            }
            compSize.push_back(sz);
            ++sccCount;
        }

        // Step 3: Compute out-degree of each SCC in the condensed DAG
        vector<int> outDeg(sccCount, 0);
        for (const auto& e : gates) {
            int cu = comp[e[0]], cv = comp[e[1]];
            if (cu != cv) {
                outDeg[cu]++;
            }
        }

        // Step 4: Check if there is a unique sink SCC (out-degree == 0)
        int sinkCount = 0, ans = 0;
        for (int c = 0; c < sccCount; ++c) {
            if (outDeg[c] == 0) {
                ++sinkCount;
                ans = compSize[c];
            }
        }

        return (sinkCount == 1) ? ans : 0;
    }
};