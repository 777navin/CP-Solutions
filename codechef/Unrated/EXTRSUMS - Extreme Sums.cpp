#include <iostream>
#include <vector>

using namespace std;

namespace {

void process_permutation_case() {
    int length = 0;
    cin >> length;

    vector<long long> target_sums(length);
    for (int idx = 0; idx < length; ++idx) {
        cin >> target_sums[idx];
    }

    vector<int> perm(length);
    vector<unsigned char> placed(length + 1, 0);
    int next_unused_min = 1;
    int prefix_peak = 0;
    bool feasible = true;

    for (int pos = 0; pos < length; ++pos) {
        while (next_unused_min <= length && placed[next_unused_min] != 0) {
            ++next_unused_min;
        }
        if (next_unused_min > length) {
            feasible = false;
            break;
        }

        long long boundary = 2LL * prefix_peak + next_unused_min;
        int chosen = -1;
        long long sum_val = target_sums[pos];

        if (sum_val <= boundary) {
            long long candidate = sum_val - prefix_peak - next_unused_min;
            bool in_prefix_range = (candidate >= 1 && candidate <= prefix_peak);
            if (in_prefix_range && placed[candidate] == 0) {
                chosen = static_cast<int>(candidate);
            }
        } else {
            long long remainder = sum_val - next_unused_min;
            if (remainder % 2 == 0) {
                long long candidate = remainder / 2;
                bool above_peak = (candidate > prefix_peak && candidate <= length);
                if (above_peak && placed[candidate] == 0) {
                    chosen = static_cast<int>(candidate);
                }
            }
        }

        if (chosen < 0) {
            feasible = false;
            break;
        }

        perm[pos] = chosen;
        placed[chosen] = 1;
        if (chosen > prefix_peak) {
            prefix_peak = chosen;
        }
    }

    if (!feasible) {
        cout << -1 << '\n';
        return;
    }

    for (int pos = 0; pos < length; ++pos) {
        if (pos > 0) {
            cout << ' ';
        }
        cout << perm[pos];
    }
    cout << '\n';
}

}  // namespace

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int num_cases = 0;
    if (!(cin >> num_cases)) {
        return 0;
    }

    for (int tc = 0; tc < num_cases; ++tc) {
        process_permutation_case();
    }

    return 0;
}