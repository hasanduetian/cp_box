#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;
void printv(vector<int>& v) {
    for (auto x : v) cout << x << " ";
    cout << endl;
    }
void solve() {
    vector<int>v = { 1,2,3,4 };
    printv(v);
    do {
        printv(v);
        } while (next_permutation(v.begin(), v.end()));

    }
void descovering_permutation() {
    int n, k;
    cin >> n >> k;
    string s = "";
    for (char c = 'A';c < 'A' + n;c++) {
        s += c;
        }
    do {
        if (k == 0)break;
        cout << s << endl;
        k--;
        } while (next_permutation(s.begin(), s.end()));
    }

int main()
    {
    fastio;
    int t = 1; cin >> t;
    for (int tt = 1;tt <= t;tt++)
        {
        //solve();
        cout << "Case " << tt << ":" << endl;
        descovering_permutation();


        }
    return 0;
    }