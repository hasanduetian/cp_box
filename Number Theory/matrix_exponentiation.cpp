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

#define N 101
int a[N][N], I[N][N];

void mul(ll a[][N], ll b[][N], ll n) { // multiply two matrix
    ll res[n + 1][n + 1];
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++) {
            res[i][j] = 0;
            for (int k = 1;k <= n;k++) {
                ll x = (a[i][k] * b[k][j]);
                res[i][j] = (res[i][j] + x);
                }
            }
        }

    for (int i = 1;i <= n;i++) { // push the result matrix value into identity martrix for odd
        for (int j = 1;j <= n;j++) // push the resutl martix vlaue into base matrix for event 
            a[i][j] = res[i][j];
        }

    }

void power(ll a[][N], ll n, ll p) {

    for (int i = 1;i <= n;i++) { // initial identity result matrix
        for (int j = 1;j <= n;j++) {
            if (i == j)I[i][j] = 1;
            else I[i][j] = 0;
            }
        }

    while (p) {
        if (p & 1) {
            mul(I, a, n); // res* base
            p--;
            }
        else {
            mul(a, a, n); // base *base
            p /= 2;
            }
        }
    }

void solve() {
    int n, p;
    cin >> n >> p;
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++)
            cin >> a[i][j];
        }
    power(a, n, p);

    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++)
            cout << a[i][j] << " ";
        cout << nl;
        }


    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();

        }
    return 0;
    }