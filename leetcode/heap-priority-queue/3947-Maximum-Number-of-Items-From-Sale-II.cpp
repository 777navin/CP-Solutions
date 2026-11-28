class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        long long minPrice = LLONG_MAX;

        for (const auto& item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, (long long)item[1]);
        }

        vector<int> freeTargets(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            if (freq[f] == 0) continue;
            int totalMultiples = 0;
            for (int mult = f; mult <= n; mult += f) {
                totalMultiples += freq[mult];
            }
            freeTargets[f] = totalMultiples - 1;
        }

        vector<pair<long long, int>> candidates;
        candidates.reserve(n);
        for (const auto& item : items) {
            long long price = item[1];
            int gain = freeTargets[item[0]];
            if (gain > 0 && price < 2 * minPrice) {
                candidates.push_back({price, gain});
            }
        }

        sort(candidates.begin(), candidates.end());

        long long ans = 0;
        long long rem = budget;

        for (auto& [price, gain] : candidates) {
            if (rem < price) break;
            long long take = min((long long)gain, rem / price);
            ans += 2LL * take;
            rem -= take * price;
        }

        ans += rem / minPrice;

        return (int)ans;
    }
};