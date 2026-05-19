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
    //// cses.fi/problemset/task/1666/
    int n, m;
    cin >> n >> m;
    vector<int>adjl[n + 1];
    for (int i = 1;i <= m;i++) {
        int u, v;
        cin >> u >> v;
        adjl[u].push_back(v);
        adjl[v].push_back(u);
        }

    vector<int>ans_node;
    int visited[n + 1];
    memset(visited, 0, sizeof(visited));

    for (int i = 1;i <= n;i++) { // this loop used for connected component
        if (visited[i])continue;
        queue<int>q;
        visited[i] = 1; q.push(i); ans_node.pb(i); // insert just first node of connected component

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (auto& v : adjl[node]) {
                if (!visited[v]) {
                    visited[v] = 1;
                    q.push(v);
                    }
                }
            }
        }
    cout << ans_node.size() - 1 << nl;
    for (int i = 1;i < ans_node.size();i++) {
        cout << ans_node[i - 1] << " " << ans_node[i] << nl;
        }

    }


void problem2() {
    //cses.fi/problemset/task/1667 --> find minimum patha and size
    int n, m;
    cin >> n >> m;
    vector<int>adjl[n + 1];
    for (int i = 1;i <= m;i++) {
        int u, v;
        cin >> u >> v;
        adjl[u].push_back(v);
        adjl[v].push_back(u);
        }

    int visited[n + 1];
    memset(visited, 0, sizeof(visited));
    int dist[n + 1];
    memset(dist, 0, sizeof(dist));
    int previous[n + 1];
    memset(previous, 0, sizeof(previous));


    queue<int>q;
    visited[1] = 1; dist[1] = 0; q.push(1);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        for (auto& v : adjl[node]) {
            if (!visited[v]) {
                visited[v] = 1;
                dist[v] = dist[node] + 1;
                previous[v] = node;
                q.push(v);
                }
            }
        }
    if (!visited[n]) {
        cout << "IMPOSSIBLE" << nl;
        return;
        }
    vector<int>path;
    path.pb(n);
    int current = n;
    while (current != 1) {
        current = previous[current];
        path.pb(current);
        }
    // cout << dist[n] << nl;
    cout << path.size() << nl;
    for (int i = path.size() - 1;i >= 0;i--) {
        cout << path[i] << " ";
        }
    }


void labyrinth() { // find the shortest path in a grid---
    // https://cses.fi/problemset/task/1193
    int n, m;
    cin >> n >> m;
    char grid[n][m];

    pair<int, int>st, en;
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < m;j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')st = { i,j };
            if (grid[i][j] == 'B')en = { i,j };
            }
        }

    /*  vector<string> grid(n);
    vector<vector<int>> visited(n, vector<int>(m, 0));
    vector<vector<char>> previous(n, vector<char>(m));*/

    int visited[n][m];
    memset(visited, 0, sizeof(visited));
    char previous[n][m];

    queue<pair<int, int>>q;
    q.push(st);
    visited[st.first][st.second] = 1;

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        if (r + 1 < n and !visited[r + 1][c] and grid[r + 1][c] != '#') {
            visited[r + 1][c] = 1;
            q.push({ r + 1,c });
            previous[r + 1][c] = 'D';

            }
        if (r - 1 >= 0 and !visited[r - 1][c] and grid[r - 1][c] != '#') {
            visited[r - 1][c] = 1;
            q.push({ r - 1,c });
            previous[r - 1][c] = 'U';

            }
        if (c + 1 < m and !visited[r][c + 1] and grid[r][c + 1] != '#') {
            visited[r][c + 1] = 1;
            q.push({ r,c + 1 });
            previous[r][c + 1] = 'R';

            }
        if (c - 1 >= 0 and !visited[r][c - 1] and grid[r][c - 1] != '#') {
            visited[r][c - 1] = 1;
            q.push({ r,c - 1 });
            previous[r][c - 1] = 'L';

            }
        }
    if (!visited[en.first][en.second]) {
        no; return;
        }

    yes;
    string path = "";
    pair<int, int>curr = en;
    while (curr != st) {
        char c = previous[curr.first][curr.second];
        path += c;

        if (c == 'R') curr.second--;
        else if (c == 'L') curr.second++;
        else if (c == 'U') curr.first++;
        else curr.first--;
        }
    reverse(path.begin(), path.end());
    cout << path.size() << nl;
    cout << path << nl;

    }


void near_opp_pair() {
    int n; cin >> n;
    int a[n + 1];
    foro(i, n)cin >> a[i];

    vector<int>adj[n + 1];
    vector<int>even, odd;

    foro(i, n) {
        if (a[i] % 2)odd.pb(i);
        else even.pb(i);

        if (i + a[i] <= n) {
            int u = i;
            int v = i + a[i];
            adj[v].pb(u);
            }
        if (i - a[i] >= 1) {
            int u = i;
            int v = i - a[i];
            adj[v].pb(u);
            }
        }

    // odd theke bfs
    int visited1[n + 1];
    memset(visited1, 0, sizeof(visited1));
    int dist1[n + 1];
    queue<int>q1;
    for (auto u : odd) {
        q1.push(u);
        visited1[u] = 1;
        dist1[u] = 0;
        }
    while (!q1.empty()) {
        int node = q1.front();
        q1.pop();
        for (auto v : adj[node]) {
            if (visited1[v])continue;
            visited1[v] = 1;
            dist1[v] = dist1[node] + 1;
            q1.push(v);
            }
        }


    //even theke bfs
    int visited2[n + 1];
    memset(visited2, 0, sizeof(visited2));
    int dist2[n + 1];
    queue<int>q2;
    for (auto u : even) {
        q2.push(u);
        visited2[u] = 1;
        dist2[u] = 0;
        }

    while (!q2.empty())
        {
        int node = q2.front();
        q2.pop();
        for (auto v : adj[node])
            {
            if (visited2[v]) continue;
            visited2[v] = 1;
            dist2[v] = dist2[node] + 1;
            q2.push(v);
            }
        }
    for (int i = 1;i <= n;i++) {
        if (a[i] % 2) {
            if (visited2[i] == 0)cout << -1 << " ";
            else cout << dist2[i] << " ";
            }
        else {
            if (visited1[i] == 0) cout << -1 << ' ';
            else cout << dist1[i] << ' ';
            }
        }

    }
int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        near_opp_pair();

        }
    return 0;
    }