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

const int N = 1e5;
vector<int>adjl[N];
int visited[N];
int depth[N];
int subtree_sz[N];

void DFS(int node) {
    // if (visited[node])return;
    visited[node] = 1;
    subtree_sz[node] = 1;
    cout << node << nl;

    for (auto u : adjl[node]) {
        if (!visited[u]) {
            depth[u] = depth[node] + 1;
            DFS(u);
            subtree_sz[node] += subtree_sz[u];
            }
        }
    cout << "back to : " << node << nl;

    }

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1;i <= m;i++) {
        int u, v; cin >> u >> v;
        adjl[u].pb(v);
        adjl[v].pb(u);
        }
    DFS(1);

    cout << nl;
    for (int i = 1;i <= n;i++)
        cout << i << " depth --> " << depth[i] << nl;

    cout << nl;
    for (int i = 1;i <= n;i++)
        cout << i << " sub_tree_sz --> " << subtree_sz[i] << nl;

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