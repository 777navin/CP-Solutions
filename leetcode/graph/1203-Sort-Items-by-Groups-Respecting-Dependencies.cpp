class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree,
                         vector<int>& nodes) {
        queue<int> q;
        vector<int> order;

        for (int node : nodes) {
            if (indegree[node] == 0)
                q.push(node);
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (int v : graph[u]) {
                if (--indegree[v] == 0)
                    q.push(v);
            }
        }

        return order.size() == nodes.size() ? order : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        for (int v = 0; v < n; v++) {
            for (int u : beforeItems[v]) {

                itemGraph[u].push_back(v);
                itemIndegree[v]++;

                if (group[u] != group[v]) {
                    groupGraph[group[u]].push_back(group[v]);
                    groupIndegree[group[v]]++;
                }
            }
        }

        vector<int> itemNodes(n);
        iota(itemNodes.begin(), itemNodes.end(), 0);

        vector<int> groupNodes(m);
        iota(groupNodes.begin(), groupNodes.end(), 0);

        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree, itemNodes);

        if (itemOrder.empty())
            return {};

        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree, groupNodes);

        if (groupOrder.empty())
            return {};

        unordered_map<int, vector<int>> groupedItems;

        for (int item : itemOrder)
            groupedItems[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g])
                ans.push_back(item);
        }

        return ans;
    }
};