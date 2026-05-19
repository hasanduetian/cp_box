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
#define vin(v,n) vector<int>v(n); for(auto& x: v) cin>> x;
#define vout(v,n) for(auto& x: v) cout<< x <<" "; cout<< nl;
const double PI = acos(-1);
const int mod = 1e9 + 7;

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    if ((a ^ b) == 0)cout << c << nl;
    else if ((a ^ c) == 0)cout << b << nl;
    else if ((b ^ c) == 0)cout << a << nl;
    else cout << a << nl;

    }
void bacteria() {
    ll x;
    cin >> x;
    int ans = 0;
    // while (x) {
    //     if (x & 1)ans++;
    //     x /= 2;
    //     }
    while (x) {
        x = x & x - 1;
        ans++;
        }
    cout << ans << nl;
    }
void minsum() {
    int n; cin >> n;
    vin(v, n);
    int ans = 0;
    fori(i, n) {
        ans |= v[i];
        }
    cout << ans << nl;
    }

void xor_seq() {
    int x, y;
    cin >> x >> y;
    int count = 0;
    while (x || y) {
        if (x % 2 == y % 2)count++;
        else break;
        x /= 2, y /= 2;
        }
    cout << (1ll << count) << nl;
    }

    
void solve() {  //Preparing Olympiad
    int n;
    ll l, r, x;
    cin >> n >> l >> r >> x;
    lvec v(n);
    for (auto& i : v) cin >> i;
    srt(v);
    int ans = 0;
    int total = (1 << n);
    for (int mask = 1; mask < total; mask++) {
        ll sum = 0, mn = LLONG_MAX, mx = LLONG_MIN;
        int cnt = 0, tmp = mask, j = 0;
        while (tmp) {
            if (tmp & 1) {
                sum += v[j];
                mx = max(mx, v[j]);
                mn = min(mn, v[j]);
                cnt++;
                }
            tmp = (tmp >> 1);
            j++;

            }
        if (cnt >= 2 && sum >= l && sum <= r && (mx - mn) >= x) {
            ans++;
            }
        }

    cout << ans << nl;
    }
void solve2() {  // beautiful xor
    int a, b;
    cin >> a >> b;
    ll lmb = 0, lma = 0;
    if (a == b) { cout << 0 << nl;return; }

    for (ll i = 50;i >= 0;i--) {
        if (a & (1LL << i)) {
            lma = i;
            break;
            }
        }
    for (ll i = 50;i >= 0;i--) {
        if (b & (1LL << i)) {
            lmb = i;
            break;
            }
        }
    if (lmb > lma) {
        cout << -1 << nl;
        return;
        }
    lvec v;
    ll ans = (a ^ b);
    int j = 0;
    while (ans) {
        if (ans & 1) {
            v.pb(j);
            }
        ans = ans >> 1;
        j++;
        }
    cout << v.size() << nl;
    for (auto& x : v) {
        cout << (1LL << x) << " ";
        }
    cout << nl;
    }
int main() {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //bacteria();
        //minsum();
        xor_seq();

        }
    return 0;
    }