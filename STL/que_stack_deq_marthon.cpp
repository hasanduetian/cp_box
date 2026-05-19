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
    ll n;
    cin >> n;
    vector<int>v(n);
    fori(i, n) cin >> v[i];

    stack<int>st;
    vector<int>ans(n);
    fori(i, n) {
        while (!st.empty() && v[st.top()] >= v[i])
            st.pop();

        if (st.empty())ans[i] = 0;
        else ans[i] = st.top() + 1;

        st.push(i);
        }
    for (auto& x : ans) cout << x << " ";
    cout << endl;
    }
void marge_the_ball() {
    int n; cin >> n;
    vector<ll>v(n);
    for (auto& x : v) cin >> x;
    stack<ll>st;
    for (int i = 0;i < n;i++) {
        ll value = 1ll << v[i];
        while (!st.empty() && st.top() == value) {
            st.pop();
            value *= 2;
            }
        st.push(value);
        }
    cout << st.size() << endl;
    }
void scope() {
    string s;
    cin >> s;
    int len = s.size();
    stack<int>st;
    vector<bool>v(len);
    for (int i = 0;i < len;i++) {
        if (s[i] == '(')
            st.push(s[i]);
        else if (s[i] == ')') {
            while (st.top() != '(') {
                v[st.top()] = false;
                st.pop();
                }
            st.pop();
            }
        else {
            if (v[s[i]]) {
                cout << "No";
                return;
                }
            v[s[i]] = true;
            st.push(s[i]);

            }

        }
    cout << "Yes";
    }
void pushpush() {
    ll n; cin >> n;
    deque<ll>dq;
    bool rev = false;
    for (int i = 0;i < n;i++) {
        ll x; cin >> x;
        if (rev)
            dq.push_front(x);
        else
            dq.push_back(x);

        rev = !rev;
        //reverse(dq.begin(), dq.end());
        }
    if (rev) reverse(dq.begin(), dq.end());
    for (auto& x : dq) cout << x << " ";
    cout << endl;
    }

int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //marge_the_ball();
        //scope();
        pushpush();

        }
    return 0;
    }