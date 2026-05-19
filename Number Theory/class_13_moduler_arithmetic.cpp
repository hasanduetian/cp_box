#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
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

void factorial() {
    // 1 to n number factorial
    ll n; cin >> n;
    vector<ll>fact(n + 1);
    fact[0] = 1;
    for (int i = 1;i <= n;i++) {
        fact[i] = (fact[i - 1] % mod * i % mod) % mod;
        }
    for (ll i = 0;i <= n;i++) {
        cout << fact[i] << " \n"[i == n];
        }
    }
ll bigmod(ll a, ll b) { //O(logn)
    if (b == 0)return 1;
    if (b % 2 == 1)
        return(a % mod * bigmod(a, b - 1) % mod) % mod;
    ll tmp = bigmod(a, b / 2) % mod;
    return(tmp * tmp) % mod;
    }
void solve() {

    int a, b;
    cin >> a >> b;
    cout << bigmod(a, b) << nl;

    }

void binomial_coefficient() {
    ll num = 1e6 + 2;
    vector<ll>fact(num);
    fact[0] = 1;
    for (int i = 1;i <= num;i++) {
        fact[i] = (fact[i - 1] % mod * i % mod) % mod;
        }
    int n; cin >> n;
    while (n--) {
        int a, b;
        cin >> a >> b;
        ll p = fact[a];
        ll q = fact[b];
        ll r = fact[a - b];
        ll ans = ((p % mod) * (bigmod(q, mod - 2)) % mod) % mod;
        ans = ((ans % mod) * (bigmod(r, mod - 2)) % mod) % mod;
        cout << ans << nl;

        }
    }

void solve2() {
    int n; cin >> n;
    string s; cin >> s;
    int ans = 0, p = 1;
    for (int i = n - 1;i >= 0;i++) {
        ans = ((ans + (s[i] - '0')) * p) % 7;
        p = (p * 10) % 7;
        }
    if (!ans)cout << "YES" << nl;
    else cout << "NO" << nl;
    }

void solve3() {
    // another way
    // explanation see in note book
    int n; cin >> n;
    string s; cin >> s;
    int ans = 0;
    for (int i = 0;i < n;i++) {
        ans = (ans * 10 + s[i] - '0');
        ans %= 7;
        }
    if (!ans)yes;
    else no;
    }
int main() {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();
        // factorial();
         //cout << bigmod(3, 20) << nl;
         // (a/b)%c == (10/5)%3 == (a%c * bigmod(b,c-2)%c)%c 
         //cout << ((10 % 3) * (bigmod(5, 3 - 2) % 3)) % 3 << nl;
         //binomial_coefficient();
        }
    return 0;
    }