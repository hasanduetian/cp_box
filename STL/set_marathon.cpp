#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define endl "\n"
#define str(a) sort(a.begin(),a.end()) 
#define rstr(a) reverse(a.begin(),a.end())
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) (a*b)/gcd(a,b);
#define ll long long 
#define lli long long int
#define mp make_pair
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define scan(x) scanf("%d",&x)
#define fori(i, n) for(auto i = 0; i < (n); i++)
#define foro(i, n) for(auto i = 1; i <= (n); i++)
#define forv(i,a,b) for(auto i= (a);i <= (b); ++i)
#define vecs(v) sort((v).begin(),(v).end())
#define rvecs(v) sort((v).rbegin(),(v).rend())
const double PI = acos(-1);

void second_order_statistic() {
    int n; cin >> n;
    set<int>s;
    fori(i, n) {
        int x; cin >> x;
        s.insert(x);
        }
    if (s.size() == 1)cout << "NO" << endl;
    else cout << *next(s.begin()) << endl;
    }

void i_wanna_be_guy() {
    int n; cin >> n;
    int p; cin >> p;
    set<int>s;
    fori(i, p) {
        int x;cin >> x;
        s.insert(x);
        }
    int q; cin >> q;
    fori(i, q) {
        int x; cin >> x;
        s.insert(x);
        }
    bool ans = false;
    foro(i, n) {
        if (s.find(i) != s.end()) ans = true;
        else { ans = false;break; }
        }
    cout << (ans ? "I become the guy." : "Oh, my keyboard!") << endl;

    }

const int N = 100005;
int f[N];
void shocks() { // porblem 
    int n; scan(n);
    int a[n * 2];
    fori(i, n * 2) cin >> a[i];
    int ans = 0, mx = INT_MIN;
    fori(i, n * 2) {
        f[a[i]]++;
        if (f[a[i]] == 2)ans--;
        else ans++;
        mx = max(mx, ans);

        }
    cout << mx << endl;
    }

void coun_pair() {
    int n, k;
    cin >> n >> k;
    set<int>s;
    fori(i, n) {
        int x; cin >> x;
        s.insert(x);
        }
    int ans = 0;
    for (auto& x : s) {
        if (s.find(x + k) != s.end())
            ans++;
        }
    cout << ans << endl;
    }

void tow_arr() {
    int n; scan(n);
    set<int>ms;

    vector<int>v(n), ans;
    fori(i, n) cin >> v[i];
    int m; scan(m);
    fori(i, m) {
        int x; cin >> x;
        ms.insert(x);
        }
    for (auto& x : v) {
        if (ms.find(x) == ms.end())
            ans.pb(x);
        }
    cout << ans.size() << endl;
    for (auto& x : ans) cout << x << " ";

    }

void counter_ticket() {
    int n, m;
    cin >> n >> m;
    multiset<int >s;
    fori(i, n) {
        int x; cin >> x;
        s.insert(x);
        }

    fori(i, m) {
        int x; cin >> x;
        auto it = s.upper_bound(x);
        if (it == s.begin()) {
            cout << -1 << endl;
            }
        else {
            --it;
            cout << *it << endl;
            s.erase(it);
            }
        }
    }
void reduce_array() {
    ll n; cin >> n;
    vector<ll>ms;
    fori(i, n) {
        ll x; cin >> x;
        ms.pb(x);
        }
    vecs(ms);
    ll sum = ms[0] + ms[1], cost = sum;
    for (int i = 2;i < n;i++) {
        sum += ms[i];
        cost += sum;
        }
    cout << cost << endl;
    }

void reduce_arr() {
    ll n;cin >> n;
    multiset<ll>ms;
    fori(i, n) {
        int x; cin >> x;
        ms.insert(x);
        }
    ll cost = 0;
    while (ms.size() > 1) {
        auto it1 = ms.begin();
        ll a = *it1;
        ms.erase(it1);

        auto it2 = ms.begin();
        ll b = *it2;
        ms.erase(it2);

        ll sum = a + b;
        cost += sum;
        ms.insert(sum);
        }
    cout << cost << endl;
    }
int main()
    {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //second_order_statistic();
        //i_wanna_be_guy();
        //shocks();
        //coun_pair();
        //tow_arr();
        //counter_ticket();
        reduce_arr();

        }
    return 0;
    }
