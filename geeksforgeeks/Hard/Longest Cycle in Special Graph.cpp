#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = static_cast<int>(adj.size());
        vector<bool> visited(n, false);
        int longest = -1;

        for (int start = 0; start < n; ++start) {
            if (visited[start]) continue;

            unordered_map<int, int> dist;
            int curr = start;
            int step = 0;
            dist[curr] = step;
            visited[curr] = true;

            while (!adj[curr].empty()) {
                int nextNode = adj[curr][0];
                ++step;

                auto it = dist.find(nextNode);
                if (it != dist.end()) {
                    // Cycle detected within the current path
                    longest = max(longest, step - it->second);
                    break;
                }

                if (visited[nextNode]) {
                    // Reached a node already processed in a previous traversal
                    break;
                }

                visited[nextNode] = true;
                dist[nextNode] = step;
                curr = nextNode;
            }
        }

        return longest;
    }
};