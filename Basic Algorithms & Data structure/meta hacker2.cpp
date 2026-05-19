#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

// Function to solve a single test case
void solve() {
    int N, A, B;
    if (!(cin >> N >> A >> B)) return;

    // 1. Find the largest divisor of B that is less than or equal to A.
    // This value is P_N, the target coolness after N days.
    int P_N = 1;
    int search_limit = min(A, B);

    // Iterate downwards from min(A, B) to 1.
    for (int p = search_limit; p >= 1; --p) {
        if (B % p == 0) {
            P_N = p;
            break; // Found the largest valid divisor
            }
        }

    // The required remaining factor is C = B / P_N
    int C = B / P_N;

    // 2. Construct the sequence of 2*N multipliers.
    // The sequence is: [P_N, 1, ..., 1, C, 1, ..., 1]
    vector<int> multipliers;

    // First N days: [P_N, 1, 1, ..., 1]
    if (N > 0) {
        multipliers.push_back(P_N);
        for (int i = 0; i < N - 1; ++i) {
            multipliers.push_back(1);
            }
        }

    // Last N days: [C, 1, 1, ..., 1]
    if (N > 0) {
        multipliers.push_back(C);
        for (int i = 0; i < N - 1; ++i) {
            multipliers.push_back(1);
            }
        }

    // Output the sequence of 2*N multipliers
    for (int i = 0; i < 2 * N; ++i) {
        cout << multipliers[i] << (i == 2 * N - 1 ? "" : " ");
        }
    cout << endl;
    }

int main() {
    // Optimizing I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0; // Read number of test cases

    for (int t = 1; t <= T; ++t) {
        cout << "Case #" << t << ": ";
        solve();
        }
    return 0;
    }