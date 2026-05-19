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

void count_subary() {
    int n, x; cin >> n >> x;
    vector<int>v(n + 1);
    foro(i, n)cin >> v[i];
    vector<ll>pre_sum(n + 1);
    foro(i, n) pre_sum[i] = v[i] + pre_sum[i - 1];
    map<ll, ll>mp;
    ll ans = 0;
    mp[pre_sum[0]] = 1;
    foro(r, n) {
        ll lm1 = pre_sum[r] - x;
        if (mp[lm1] != 0) ans += mp[lm1];
        mp[pre_sum[r]]++;

        }
    cout << ans << endl;


    }

void gcd_blackbord() {
    int n; cin >> n;
    vector<int>v(n + 1);
    foro(i, n) cin >> v[i];

    vector<int>prefix(n + 1);
    foro(i, n) prefix[i] = __gcd(v[i], prefix[i - 1]);

    vector<int>suffix(n + 2);
    for (int i = n;i >= 1;i--) suffix[i] = __gcd(v[i], suffix[i + 1]);

    int mx = 0;
    foro(i, n) {
        int ans = __gcd(prefix[i - 1], suffix[i + 1]);
        mx = max(ans, mx);
        }
    cout << mx << endl;
    }

void resturant_cust() {
    int q; cin >> q;
    map<int, int>pre_sum;
    while (q--) {
        int l, r;
        cin >> l >> r;
        pre_sum[l]++;
        pre_sum[r]--;

        }
    int mx = 0, current = 0;
    for (auto& x : pre_sum) {
        current += x.second;
        mx = max(mx, current);
        }
    cout << mx << endl;

    }

void stone() {
    int n; cin >> n;
    vector<ll>v(n + 1), prefix(n + 1), prefix_s(n + 1);
    foro(i, n) cin >> v[i];
    foro(i, n) prefix[i] = v[i] + prefix[i - 1];
    vecs(v);
    foro(i, n) prefix_s[i] = v[i] + prefix_s[i - 1];



    int m; cin >> m;
    while (m--) {
        int type, l, r;
        cin >> type >> l >> r;
        if (type == 1)
            cout << prefix[r] - prefix[l - 1] << endl;
        else
            cout << prefix_s[r] - prefix_s[l - 1] << endl;


        }
    }
void subseq_hate() {
    string s; cin >> s;
    int len = s.length();

    int total_1 = 0, total_0 = 0;
    fori(i, len) {
        if (s[i] == '0')total_0++;
        else total_1++;
        }
    vector<int>prefix_0(len + 1), prefix_1(len + 1);
    if (s[0] == '0') {
        prefix_0[0] = 1;
        prefix_1[0] = 0;
        }
    else {
        prefix_0[0] = 0;
        prefix_1[0] = 1;
        }

    for (int i = 1;i < len;i++) {
        if (s[i] == '0') {
            prefix_0[i] = prefix_0[i - 1] + 1;
            prefix_1[i] = prefix_1[i - 1];
            }
        else {
            prefix_1[i] = prefix_1[i - 1] + 1;
            prefix_0[i] = prefix_0[i - 1];
            }
        }

    int ans = INT_MAX;
    for (int i = 0;i < len;i++) {
        ans = min(ans, (prefix_0[i] + (total_1 - prefix_1[i])));
        ans = min(ans, (prefix_1[i] + (total_0 - prefix_0[i])));
        }
    // for (int i = 0;i < len;i++) {
    //     //ans = min(ans, (prefix_0[i] + (total_1 - prefix_1[i])));
    //     ans = min(ans, (prefix_1[i] + (total_0 - prefix_0[i])));
    //     }
    cout << ans << endl;
    }

void karen_coffe() {
    int n, k, q;
    cin >> n >> k >> q;
    vector<ll>v(200005), prefix(200005), isk(200005), prefix_is(200005);
    while (n--) {
        int l, r;
        cin >> l >> r;
        v[l]++;
        v[r + 1]--;
        }
    for (int i = 1;i <= int(v.size());i++) {
        prefix[i] = v[i] + prefix[i - 1];
        if (prefix[i] >= k)isk[i] = 1;
        }
    for (int i = 1;i <= int(v.size());i++) {
        prefix_is[i] = isk[i] + prefix_is[i - 1];

        }
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << prefix_is[r] - prefix_is[l - 1] << endl;
        }
    }

void continuous_ver() {
    int n, m;
    cin >> n >> m;
    vector<ll>v(n + 1), prefix(n + 1);
    foro(i, n)cin >> v[i];
    for (int i = 1;i <= n;i++) {
        for (int j = i, k = 1;k <= m;k++, j++) {
            prefix[i] = k * v[j];
            }
        }
    cout << *max_element(prefix.begin(), prefix.end()) << endl;

    }

int main()
    {
    fastio;
    int t = 1;//cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //count_subary();
        //gcd_blackbord();
        //resturant_cust();
        //stone();
        //subseq_hate();
        //karen_coffe();
        continuous_ver();

        }
    return 0;
    }
