#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
    {
    fastio;
    int t; cin >> t;
    while (t--)
        {
        int x, p;
        cin >> x >> p;
        int res = p / 100;
        if (p % 100 != 0)
            res++;
        if (x >= res) cout << 0 << endl;
        else cout << res - x << endl;



        }
    return 0;
    }