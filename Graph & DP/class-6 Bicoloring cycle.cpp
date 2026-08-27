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

const int N = 1e5 + 5;
vector<int>adj[N];
int color[N];
bool flag = 0;
//Building Teams
void dfs(int node, int clr) {  // clr= 1/2 (2-(clr==2))
    if (flag)return;
    color[node] = clr;
    for (auto& u : adj[node]) {
        if (color[u] == clr) {
            flag = 1;
            return;
            }
        else {
            if (color[u] == 0) {
                dfs(u, 2 - (clr == 2));
                }
            // else onno color ase alredy . so no need to color it again
            }
        }
    }

void solve() {
    int n, m; cin >> n >> m;
    for (int i = 0;i < m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
        }
    for (int i = 1;i <= n;i++) {

        if (color[i])continue;
        dfs(i, 1);
        if (flag) {
            cout << "IMPOSSIBLE" << nl;
            return;
            }
        }
    for (int i = 1;i <= n;i++) {
        cout << color[i] << " ";
        }
    cout << nl;

    }

void dfs(int node, int clr) {  // clr= 1/2 (2-(clr==2))
    if (flag)return;
    color[node] = clr;
    for (auto& u : adj[node]) {
        if (color[u] == 0) {
            dfs(u, 2 - (clr == 2));
            }

        }
    }

void solve2() {
    int n; cin >> n;
    for (int i = 0;i < n;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
        }


    }

int main() {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"Case "<<tc<<": ";
        //solve();
        solve2();

        }
    return 0;
    }