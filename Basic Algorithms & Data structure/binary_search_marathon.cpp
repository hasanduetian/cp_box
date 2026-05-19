#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) ((a)*(b))/gcd((a),(b))
#define ll long long 
#define ulli unsigned long long int
#define pll pair<ll,ll>
#define pii pair<int,int>
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define fori(i, n) for(int i = 0; i < (n); i++)
#define foro(i, n) for(int i = 1; i <= (n); i++)
#define forv(i,a,b) for(int i= (a);i <= (b); ++i)
#define vec vector<int>
#define lvec vector<ll>
#define all(x) (x).begin(),(x).end()
#define srt(x) sort(all(x))
#define rsrt(x) sort((x).rbegin(),(x).rend())
const double PI = acos(-1);
const int mod = 1e9 + 7;
//--------------------------------------------------------------------------------------
// bool predic(int mid, lvec& a, int x) {
//     if (a[mid] <= x)return 1;
//     else return 0;
//     }
int bin_srch(lvec& a, int n, int x) {
    ll left = 0, right = n - 1;
    int ans = -1;
    while (left <= right) {
        ll mid = left + (right - left) / 2;
        if (a[mid] <= x) {
            ans = mid;
            left = mid + 1;
            }
        else right = mid - 1;
        }
    return ans + 1;
    }
void less_or_equal() {
    int n, m;
    cin >> n >> m;
    lvec a(n), b(m);
    for (auto& x : a)cin >> x;
    for (auto& x : b)cin >> x;
    sort(all(a));

    for (int i = 0;i < m;i++) {
        cout << bin_srch(a, n, b[i]) << " ";
        }
    }
// another way to solve less or equal
void ano_less_or_equal() {
    int n, m;
    cin >> n >> m;
    lvec a(n);
    for (auto& x : a)cin >> x;
    sort(all(a));
    for (int i = 0;i < m;i++) {
        int x; cin >> x;
        cout << upper_bound(a.begin(), a.end(), x) - a.begin() << " ";
        }
    cout << endl;
    }
///----------------------------------------------------------------------------------------------------------------------
int lower(int x, vec& v, int n) {
    // int low=0,high=n-1;
    // while(low<=high){
    //     int mid=low+(high-low)/2;
    //     if(v[mid]==x){
    //         mid=
    //     }
    // }
    int low = lower_bound(all(v), x) - v.begin();
    if (low == n - 1)return n;
    else return low + 1;
    }
void poin_in_segment() {
    int n, q;
    cin >> n >> q;
    vec v(n);
    for (auto& x : v)cin >> x;
    while (q--) {
        int a, b;
        cin >> a >> b;
        int a_lower = lower(a, v, n);
        int b_lower = lower(b, v, n);
        cout << b_lower - a_lower << nl;
        }
    }
///book problem ------------------------------------
bool check(vec& prefix, int t, ll mid, int n) {
    ll sum = 0;
    for (int i = mid;i <= n;i++) {
        sum = prefix[i] - prefix[i - mid];
        if (sum <= t) return true;
        }
    return false;
    }
void book() {
    int n, t;
    cin >> n >> t;
    vec v(n + 1), prefix(n + 1);
    for (int i = 1;i <= n;i++)
        cin >> v[i];
    for (int i = 1;i <= n;i++)
        prefix[i] = prefix[i - 1] + v[i];

    int l = 0, r = n, ans = -1;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        if (check(prefix, t, mid, n)) {
            ans = mid;
            l = mid + 1;
            }
        else r = mid - 1;
        }
    cout << ans << endl;
    }

//// IDPC PROBLEM------------------------
bool predic(ll mid, vector<ll>& v, int n, ll k) {
    ll temp = 0;
    for (int i = 0;i < n;i++) {
        if (v[i] > mid)temp += v[i] - mid;
        if (temp >= k)return true;
        }
    return temp >= k;
    }
void oil_donation() {
    int n;cin >> n;
    ll k; cin >> k;
    vector<ll>v(n);
    for (auto& x : v)cin >> x;

    ll low = 0, high = *max_element(v.begin(), v.end());
    ll ans = -1;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (predic(mid, v, n, k)) {
            ans = mid;
            low = mid + 1;
            }
        else high = mid - 1;
        }
    cout << ans << nl;

    }
bool isbig(ll mid, ll n) {
    ll count = 0;
    for (int i = 1;i <= n;i++) {
        count += min(n, mid / i);
        }
    return count >= (n * n + 1) / 2;
    }
void multiplication_table() {
    ll n;cin >> n;
    ll low = 0, high = n * n, ans = 1;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (isbig(mid, n)) {
            ans = mid;
            high = mid - 1;
            }
        else low = mid + 1;
        }
    cout << ans << nl;

    }
//-----------------worms--------
void worms() {
    int n; cin >> n;
    vector<ll>v(n + 1), pre(n + 1);
    foro(i, n) {
        cin >> v[i];
        pre[i] = v[i] + pre[i - 1];
        }
    int q; cin >> q;
    while (q--) {
        int x; cin >> x;
        cout << lower_bound(all(pre), x) - pre.begin() << nl;
        }
    }
bool islb(int mid, int x, vector<ll>& pre) {
    return pre[mid] >= x;
    }
void another_worms() {
    int n; cin >> n;
    vector<ll>v(n + 1), pre(n + 1);
    foro(i, n) {
        cin >> v[i];
        pre[i] = v[i] + pre[i - 1];
        }
    int q;cin >> q;
    while (q--) {
        int x;cin >> x;
        ll low = 1, high = n, ans = -1;
        while (low <= high) {
            ll mid = low + (high - low) / 2;
            if (islb(mid, x, pre)) {
                ans = mid;
                high = mid - 1;
                }
            else low = mid + 1;
            }
        cout << ans << nl;
        }

    }
//-------------------magic powder--------
bool isok(ll mid, lvec& req, lvec& have, ll k, ll n) {
    ll cost = 0, z = 0;
    for (int i = 0;i < n;i++) {
        ll temp = mid * req[i] - have[i];
        cost += max(temp, z);
        if (cost > k)return false;
        }
    return cost <= k;

    }
void magic_powder() {
    ll n, k;
    cin >> n >> k;
    vector<ll>req(n), have(n);
    for (auto& x : req)cin >> x;
    for (auto& x : have)cin >> x;
    ll low = 1, high = 2 * 1e9, ans = 0;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (isok(mid, req, have, k, n)) {
            ans = mid;
            low = mid + 1;
            }
        else high = mid - 1;
        }
    cout << ans << nl;
    }
//----------------
void subarry_sum() {
    int n;ll x; cin >> n >> x;
    lvec v(n + 1), pre(n + 1);
    foro(i, n) {
        cin >> v[i];
        pre[i] = v[i] + pre[i - 1];
        }
    int ans = 0;
    foro(i, n) {
        for (int j = i;j <= n;j++)
            if (pre[j] - pre[i - 1] == x)ans++;
        }
    cout << ans << nl;
    }
//------------sum of cuberoot
void sumcube() {
    ll x; cin >> x;
    // a^3+b^3=x  --> b^3=x-a^3;
    for (ll a = 1;a * a * a < x;a++) {
        ll remin = x - a * a * a;

        ll low = 1, high = cbrt(remin) + 1;
        while (low <= high) {
            ll mid = low + (high - low) / 2;
            ll cube = mid * mid * mid;
            if (cube == remin) { yes; return; }
            else if (cube < remin)low = mid + 1;
            else high = mid - 1;
            }
        }
    no;
    }
int main() {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //less_or_equal();
        //ano_less_or_equal();
        ///book();
        //poin_in_segment();
        //oil_donation();
        //multiplication_table();
        //worms();
        //another_worms();
        //magic_powder();
        //subarry_sum();
        sumcube();

        }
    return 0;
    }

