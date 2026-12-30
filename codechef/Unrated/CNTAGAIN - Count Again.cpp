#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

struct Task {
    int left;
    int right;
    int parity;
    int id;
    int group;
};

struct FreqTracker {
    int limit;
    int span;
    int bucketCount;
    std::vector<int> valFreq;
    std::vector<int> freqHist;
    std::vector<int> bucketSum;

    FreqTracker(int maxVal, int n)
        : limit(n),
          span(std::max(1, static_cast<int>(std::sqrt(n)))),
          bucketCount(n / span + 1),
          valFreq(maxVal, 0),
          freqHist(n + 1, 0),
          bucketSum(bucketCount, 0) {}

    void insertValue(int val) {
        int prev = valFreq[val];
        if (prev > 0) {
            freqHist[prev] -= 1;
            bucketSum[prev / span] -= 1;
        }
        int next = prev + 1;
        valFreq[val] = next;
        freqHist[next] += 1;
        bucketSum[next / span] += 1;
    }

    void eraseValue(int val) {
        int prev = valFreq[val];
        freqHist[prev] -= 1;
        bucketSum[prev / span] -= 1;
        int next = prev - 1;
        valFreq[val] = next;
        if (next > 0) {
            freqHist[next] += 1;
            bucketSum[next / span] += 1;
        }
    }

    int countAtLeast(int threshold) const {
        int total = 0;
        int startBucket = threshold / span;
        int tailEnd = std::min(limit, (startBucket + 1) * span - 1);
        for (int f = threshold; f <= tailEnd; ++f) {
            total += freqHist[f];
        }
        for (int b = startBucket + 1; b < bucketCount; ++b) {
            total += bucketSum[b];
        }
        return total;
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n = 0, q = 0;
    if (!(std::cin >> n >> q)) {
        return 0;
    }

    std::vector<int> raw(n);
    std::vector<int> palette(n);
    for (int idx = 0; idx < n; ++idx) {
        std::cin >> raw[idx];
        palette[idx] = raw[idx];
    }

    std::sort(palette.begin(), palette.end());
    palette.erase(std::unique(palette.begin(), palette.end()), palette.end());

    std::vector<int> compressed(n);
    for (int idx = 0; idx < n; ++idx) {
        auto it = std::lower_bound(palette.begin(), palette.end(), raw[idx]);
        compressed[idx] = static_cast<int>(it - palette.begin());
    }

    double denom = std::max(1.0, std::sqrt(static_cast<double>(q)));
    int moUnit = std::max(1, static_cast<int>(n / denom));

    std::vector<long long> results(q, 0);
    std::vector<Task> tasks;
    tasks.reserve(q);

    for (int id = 0; id < q; ++id) {
        int l, r, target;
        long long steps;
        std::cin >> l >> r >> steps >> target;
        l -= 1;
        target -= 1;

        if (steps == 0) {
            results[id] = raw[target];
        } else {
            tasks.push_back(Task{l, target, static_cast<int>(steps & 1LL), id, l / moUnit});
        }
    }

    std::sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        if (a.group != b.group) {
            return a.group < b.group;
        }
        return (a.group % 2 == 1) ? (a.right > b.right) : (a.right < b.right);
    });

    FreqTracker tracker(static_cast<int>(palette.size()), n);
    int head = 0;
    int tail = -1;

    for (const Task& t : tasks) {
        while (head > t.left) {
            head -= 1;
            tracker.insertValue(compressed[head]);
        }
        while (tail < t.right) {
            tail += 1;
            tracker.insertValue(compressed[tail]);
        }
        while (head < t.left) {
            tracker.eraseValue(compressed[head]);
            head += 1;
        }
        while (tail > t.right) {
            tracker.eraseValue(compressed[tail]);
            tail -= 1;
        }

        int occ = tracker.valFreq[compressed[t.right]];
        results[t.id] = (t.parity == 1) ? occ : tracker.countAtLeast(occ);
    }

    for (int id = 0; id < q; ++id) {
        std::cout << results[id] << '\n';
    }

    return 0;
}
