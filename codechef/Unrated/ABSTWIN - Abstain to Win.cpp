#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

namespace {

void run_election_case() {
    int num_students = 0;
    cin >> num_students;

    vector<int> ballot_target(num_students + 1);
    vector<int> tally(num_students + 1, 0);

    for (int voter = 1; voter <= num_students; ++voter) {
        int chosen = 0;
        cin >> chosen;
        ballot_target[voter] = chosen;
        tally[chosen] += 1;
    }

    int peak_tally = *max_element(tally.begin() + 1, tally.end());

    int top_candidates = 0;
    for (int student = 1; student <= num_students; ++student) {
        if (tally[student] == peak_tally) {
            ++top_candidates;
        }
    }

    int generous_count = 0;
    if (top_candidates == 1) {
        generous_count = 1;
    } else if (top_candidates == 2) {
        for (int voter = 1; voter <= num_students; ++voter) {
            bool voter_at_peak = (tally[voter] == peak_tally);
            bool target_at_peak = (tally[ballot_target[voter]] == peak_tally);
            if (voter_at_peak && target_at_peak) {
                ++generous_count;
            }
        }
    }

    cout << generous_count << '\n';
}

}  // namespace

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int case_count = 0;
    if (!(cin >> case_count)) {
        return 0;
    }

    for (int idx = 0; idx < case_count; ++idx) {
        run_election_case();
    }

    return 0;
}