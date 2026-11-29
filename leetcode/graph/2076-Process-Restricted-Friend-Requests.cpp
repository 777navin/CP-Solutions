class Solution {
    vector<int> parent;

    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) {
            int pu = find(req[0]);
            int pv = find(req[1]);

            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool ok = true;
            for (const auto& res : restrictions) {
                int px = find(res[0]);
                int py = find(res[1]);
                if ((px == pu && py == pv) || (px == pv && py == pu)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                parent[pu] = pv;
            }
            ans.push_back(ok);
        }

        return ans;
    }
};