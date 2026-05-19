#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define str(a) sort(a.begin(),a.end()) 
#define rstr(a) reverse(a.begin(),a.end())
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) (a*b)/gcd(a,b);
#define ll long long 
#define lli long long int
#define pll pair<ll,ll>
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define fori(i, n) for(int i = 0; i < (n); i++)
#define foro(i, n) for(int i = 1; i <= (n); i++)
#define forv(i,a,b) for(int i= (a);i <= (b); ++i)
#define vecs(v) sort((v).begin(),(v).end())
#define rvecs(v) sort((v).rbegin(),(v).rend())
const double PI = acos(-1);

void solve() {
    int n, q;
    cin >> n >> q;
    stack<int>st[n];
    while (q--) {
        int type;
        cin >> type;
        if (!type) {
            int x, y;
            cin >> x >> y;
            st[x].push(y);
            }
        else {
            int x;
            cin >> x;
            if (type == 1) {
                if (st[x].empty())continue;
                cout << st[x].top() << endl;
                }
            else {
                if (st[x].empty())continue;
                st[x].pop();
                }
            }
        }

    }
void bracket() {
    string st;
    cin >> st;
    stack<char>s;
    bool ans = false;
    for (char c : st) {
        if (c == '(')s.push(c);
        else {
            if (s.empty()) { ans = true; break; }
            else s.pop();
            }
        }
    if (!s.empty()) ans = true;
    cout << (ans ? "NO" : "YES") << endl;
    }

void multiple_bracket() {
    string st;
    cin >> st;
    stack<char>s;
    bool ans = false;
    for (char c : st) {
        if (c == '(' || c == '{' || c == '[') s.push(c);
        else {
            if (s.empty())  ans = true;
            if (c == ')' && s.top() != '(') ans = true;
            if (c == '{' && s.top() != '{') ans = true;
            if (c == ']' && s.top() != '[') ans = true;
            if (ans) break;
            s.pop();

            }
        }
    if (!s.empty()) ans = true;
    cout << (ans ? "NO" : "YES") << endl;
    }

//queue-------------------------------
void binary_number() {
    int n;
    cin >> n;
    queue<string>a;
    a.push("1");
    for (int i = 1;i <= n;i++) {
        string binary_of_i = a.front();
        a.pop();
        cout << i << "--> " << binary_of_i << endl;

        if (i * 2 <= n) {
            a.push(binary_of_i + '0');
            a.push(binary_of_i + '1');
            }
        }
    cout << a.size() << nl;
    }

int main()
    {
    fastio;
    //int t = 1; //cin >> t;
   // while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //bracket();
    ///multiple_bracket();
    binary_number();
    // }
    return 0;
    }