#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

namespace {

void solve_case() {
    int student_count = 0;
    int question_count = 0;
    int pass_threshold = 0;
    cin >> student_count >> question_count >> pass_threshold;

    vector<string> responses(student_count);
    vector<int> totals(student_count, 0);
    int already_passing = 0;

    for (int student = 0; student < student_count; ++student) {
        cin >> responses[student];
        int correct_answers = 0;
        for (char mark : responses[student]) {
            if (mark == '1') {
                ++correct_answers;
            }
        }
        totals[student] = correct_answers;
        if (correct_answers >= pass_threshold) {
            ++already_passing;
        }
    }

    int max_passing = already_passing;
    int border_score = pass_threshold - 1;

    for (int q = 0; q < question_count; ++q) {
        int newly_passing = 0;
        for (int student = 0; student < student_count; ++student) {
            bool on_border = (totals[student] == border_score);
            bool missed_question = (responses[student][q] == '0');
            if (on_border && missed_question) {
                ++newly_passing;
            }
        }
        max_passing = max(max_passing, already_passing + newly_passing);
    }

    cout << max_passing << '\n';
}

}  // namespace

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases = 0;
    if (!(cin >> test_cases)) {
        return 0;
    }

    for (int tc = 0; tc < test_cases; ++tc) {
        solve_case();
    }

    return 0;
}