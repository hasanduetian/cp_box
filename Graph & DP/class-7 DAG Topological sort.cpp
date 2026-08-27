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

//Course Schedule - cses--- Topological Sort or order -- for directed graph
//Topological sort
const int N = 1e5 + 7;
vector<int>adj[N];
int color[N];
vector<int>topsort;
bool cycle = 0;

void dfs(int node) {
    if (color[node] == 2)return;
    else if (color[node] == 1) {
        cycle = 1;
        return;
        }
    color[node] = 1;
    for (auto& u : adj[node]) {
        dfs(u);
        }
    color[node] = 2;
    topsort.push_back(node);
    }

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0;i < m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        }
    for (int i = 1;i <= n;i++) {
        if (!color[i])dfs(i);
        }
    if (cycle) {
        cout << "IMPOSSIBLE" << nl;
        return;
        }
    for (int i = n - 1;i >= 0;i--) {
        cout << topsort[i] << " ";
        }
    cout << nl;

    }


//// no of way to reach 1 to n -- count it 
//// Game Routes-- cses
const int N = 1e5 + 7;
vector<int>adj[N];
int color[N];
vector<int>topsort;

void dfs(int node) {
    if (color[node] == 2)return;
    color[node] = 1;
    for (auto& u : adj[node]) {
        dfs(u);
        }
    color[node] = 2;
    topsort.push_back(node);
    }

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0;i < m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        }
    for (int i = 1;i <= n;i++) {
        if (!color[i])dfs(i);
        }

    int ans[n + 1]; memset(ans, 0, sizeof(ans));
    // already topological order reverse order e ase
    for (int i = 0;i < n;i++) {
        int crnt_node = topsort[i];
        if (crnt_node == n)ans[crnt_node] = 1;
        for (auto u : adj[crnt_node]) {
            ans[crnt_node] += ans[u];
            ans[crnt_node] %= mod;
            }

        }
    cout << ans[1] << nl;

    }



// Longest Flight Route---cses
const int N = 1e5 + 7;
vector<int>adj[N];
int color[N];
vector<int>topsort;

// find the longest path of a graph-- and print the order 
void dfs(int node) {
    if (color[node] == 2)return;
    color[node] = 1;
    for (auto& u : adj[node]) {
        dfs(u);
        }
    color[node] = 2;
    topsort.push_back(node);
    }

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0;i < m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        }
    for (int i = 1;i <= n;i++) {
        if (!color[i])dfs(i);
        }

    int ans[n + 1]; memset(ans, 0, sizeof(ans));
    int to[n + 1]; memset(to, 0, sizeof(to));

    // already topological order reverse order e ase
    for (int i = 0;i < n;i++) {
        int crnt_node = topsort[i];
        if (crnt_node == n)ans[crnt_node] = 1;
        for (auto u : adj[crnt_node]) {
            if (ans[u] > 0 and ans[u] + 1 > ans[crnt_node]) { // 
                ans[crnt_node] = ans[u] + 1;
                to[crnt_node] = u;
                }
            }

        }
    if (ans[1] == 0) {
        cout << "IMPOSSIBLE" << nl;
        return;
        }

    cout << ans[1] << nl;
    int cur = 1;
    cout << 1 << ' ';
    while (cur != n) {
        cur = to[cur];
        cout << cur << " ";
        }
    cout << nl;

    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"Case "<<tc<<": ";
        solve();

        }
    return 0;
    }