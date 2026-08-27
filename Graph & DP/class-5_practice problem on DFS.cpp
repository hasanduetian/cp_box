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

// // Tree diameter-- cses
// vector<int>adj[200005];
// int farthest_node, farthest_dsit;

// void Tree_diameter(int node, int parent, int dist) { //DFS
//     if (dist > farthest_dsit) {
//         farthest_node = node;
//         farthest_dsit = dist;
//         }
//     for (auto u : adj[node]) {
//         if (u == parent)continue;
//         Tree_diameter(u, node, dist + 1);
//         }
//     }
// void solve() {
//     int n; cin >> n;
//     for (int i = 0;i < n - 1;i++) {
//         int u, v;
//         cin >> u >> v;
//         adj[u].push_back(v);
//         adj[v].push_back(u);
//         }
//     // fist jekono node theke furthest distance node distance node ta ber kore nibo
//     farthest_node = 1;
//     farthest_dsit = 0;
//     Tree_diameter(1, -1, 0); //(node, parent, distance)
//     int x = farthest_node;
//     int dx = farthest_dsit;

//     // then oi node theke furthest distancec node ber korbo .. that is the dia-meter
//     farthest_node = x;
//     farthest_dsit = 0;
//     Tree_diameter(x, -1, 0);
//     int y = farthest_node;
//     int dy = farthest_dsit;
//     cout << dy << nl;

//     }

// // Tree distance 1--cses
// vector<int>adj1[200005];
// int far_node, far_dsit;

// void Tree(int node, int parent, int dist) { //DFS
//     if (dist > far_dsit) {
//         far_node = node;
//         far_dsit = dist;
//         }

//     for (auto u : adj1[node]) {
//         if (u == parent)continue;
//         Tree(u, node, dist + 1);
//         }
//     }
// bool flag = 0;
// int a[200005], b[200005];
// void dfs(int node, int parent, int dist) {
//     if (flag == 1)a[node] = dist;
//     else b[node] = dist;

//     for (auto u : adj1[node]) {
//         if (u == parent)continue;
//         dfs(u, node, dist + 1);
//         }

//     }
// void solve1() {
//     int n; cin >> n;
//     for (int i = 0;i < n - 1;i++) {
//         int u, v;
//         cin >> u >> v;
//         adj1[u].push_back(v);
//         adj1[v].push_back(u);
//         }
//     // fist jekono node theke furthest distance node distance node ta ber kore nibo
//     far_node = 1;
//     far_dsit = 0;
//     Tree(1, -1, 0); //(node, parent, distance)
//     int x = far_node;
//     int dx = far_dsit;

//     // then oi node theke furthest distancec node ber korbo .. that is the dia-meter
//     far_node = x;
//     far_dsit = 0;
//     Tree(x, -1, 0);
//     int y = far_node;
//     int dy = far_dsit;

//     flag = 0;
//     dfs(x, -1, 0);
//     flag = 1;
//     dfs(y, -1, 0);

//     for (int i = 1;i <= n;i++) {
//         cout << max(a[i], b[i]) << " ";
//         }
//     cout << nl;

//     }


int cat[100005];
vector<int>adj2[100005];
int n, m;
int ans = 0;
void dfs2(int node, int parent, int val) {
    if (cat[node] == 1)val++;
    else val = 0;

    if (val > m)return;

    for (auto& u : adj2[node]) {
        if (u == parent)continue;
        dfs2(u, node, val);
        }

    if (node != 1 and adj2[node].size() == 1)ans++;

    }
void solve3() {
    cin >> n >> m;
    for (int i = 1;i <= n;i++) cin >> cat[i];
    for (int i = 0;i < n - 1;i++) {
        int u, v;
        cin >> u >> v;
        adj2[u].push_back(v);
        adj2[v].push_back(u);
        }
    dfs2(1, -1, 0);
    cout << ans << nl;
    }

int main() {
    fastio;
    int t = 1;// cin >> t;
    while (t--) {
        //testcase{
          //cout<<"Case "<<tc<<": ";
        //solve();
        // solve1();
        solve3();

        }
    return 0;
    }
    