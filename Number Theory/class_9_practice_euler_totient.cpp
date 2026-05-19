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

vector<ll>phi(int n) {
    vector<ll>result(n + 1);
    for (int i = 0;i <= n;i++)result[i] = i;

    for (int i = 1;i <= n;i++) {
        for (int j = i + i;j <= n;j += i) {
            result[j] -= result[i];
            }
        }
    return result;
    }

// mathamaticaly hard
void solve() {
    int n = 5 * 1e6;
    auto a = phi(n);
    a[1] = 0;
    vector<ll>prefix(n + 1, 0);
    for (int i = 1;i <= n;i++) {
        a[i] *= a[i];
        prefix[i] = prefix[i - 1] + a[i];

        }
    int q; cin >> q;
    int i = 1;
    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << "Case " << i++ << ": " << prefix[b] - prefix[a - 1] << nl;
        }

    }

// problem of spoj
vector<ll>phii(int n) {
    vector<ll>phi(n + 1);
    for (int i = 0;i <= n;i++)phi[i] = i;

    for (int i = 1;i <= n;i++) {
        for (int j = i + i;j <= n;j += i) {
            phi[j] -= phi[i];
            }
        }
    vector<ll>result(n + 1);
    for (int i = 1;i <= n;i++) {
        for (int j = i;j <= n;j += i) {
            result[j] += i * phi[i];
            }
        }
    return result;
    }
void solve2() {
    auto result = phii(1e5);
    int q; cin >> q;
    while (q--) {
        ll n;
        cin >> n;
        ll ans = result[n];
        ans += 1;
        ans *= n;
        ans /= 2;
        cout << ans << nl;
        }
    }
int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve2();

        }
    return 0;
    }