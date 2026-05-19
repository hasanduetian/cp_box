#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;
void swap_and_delet() {
    string s;
    cin >> s;
    int one = 0, zero = 0;
    one = count(s.begin(), s.end(), '1');
    zero = count(s.begin(), s.end(), '0');
    // for(char c:s){
    //     one+= (c=='1');
    //     zero+= (c=='0');
    // }

    for (char c : s) {
        if (c == '1') {
            if (zero > 0)zero--;
            else break;
            }
        else {
            if (one > 0)one--;
            else break;
            }
        }
    cout << max(one, zero) << endl;
    }

int main()
    {
    fastio;
    int t; cin >> t;
    while (t--)
        {

        swap_and_delet();

        }
    return 0;
    }