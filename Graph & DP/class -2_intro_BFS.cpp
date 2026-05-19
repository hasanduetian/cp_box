#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"


// adjacency matirx weighted or unweighted----------
void adj_matrix() {
    int n, m;
    cin >> n >> m;
    int adj[n + 1][m + 1];  // space = O(n^2)

    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= m;j++) {
            adj[i][j] = 0;
            }
        }
    for (int i = 1;i <= m;i++) {
        int u, v, w; // node , edge, wieght 
        //cin >> u >> v;
        cin >> u >> v >> w;
        // adj[u][v] = 1; // if directed the use just this one --- weight na thakle 1 rakbo
        // adj[v][u] = 1; // if undirected use both
        adj[u][v] = w; //  for weighted
        adj[v][u] = w; // 
        }

    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= m;j++) {
            cout << adj[i][j] << " ";
            }
        cout << nl;
        }
    }

// adjacency list unweight graph ---------
void adj_list() {
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1]; // space = O(n+m) memory efficient

    for (int i = 1;i <= m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); // if directed the use just this one
        adj[v].push_back(u); // if undirected use both
        }

    for (int i = 1;i <= n;i++) {
        cout << i << "--> ";
        for (auto j : adj[i]) {
            cout << j << ",";
            }
        cout << nl;
        }
    }

// adjacency list for weighted graph------------
void adj_list_with_weight() {
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> adj[n + 1]; // space = O(n+m) memory efficient

    for (int i = 1;i <= m;i++) {
        int u, v, w;
        cin >> u >> v >> w;
        //adj[u].push_back(make_pair(v,w));
        adj[u].push_back({ u,w }); // {connected node, weight}
        adj[v].push_back({ v,w });
        }

    for (int i = 1;i <= n;i++) {
        cout << i << "--> ";
        for (auto [j, w] : adj[i]) {
            cout << "{ " << j << "," << w << " }, ";
            }
        cout << nl;
        }
    /*  7 7
        1 2 2
        3 1 3
        4 5 7
        4 1 5
        3 5 1
        3 7 3
        5 6 4  */
    }

// BFS
// Shorted path using bfs-----
void bfs() {
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1]; // space = O(n+m) memory efficient

    for (int i = 1;i <= m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        }

    int visited[n + 1], level[n + 1];
    for (int i = 0;i <= n;i++)visited[i] = 0;

    queue<int>q;
    int source = 3;
    q.push(source), visited[source] = 1, level[source] = 1;
    while (!q.empty()) {
        int node = q.front();
        cout << node << " ";
        for (auto v : adj[node]) {
            if (visited[v])continue;
            visited[v] = 1;
            level[v] = level[node] + 1;
            q.push(v);
            }
        q.pop();
        }
    cout << endl;
    cout << "Shortest Distance of 6 is: " << level[6 - 1] << nl;

    /*
11 14
1 2
2 8
2 7
1 3
3 7
4 5
4 1
5 3
5 6
4 9
11 9
4 11
9 10
2 3*/
    }

//checking if a graph is a tree or not
//n nodes & n-1 edges
// must be connected
void tree() {
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1]; // space = O(n+m) memory efficient

    for (int i = 1;i <= m;i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        }
    if (m != n - 1) {
        cout << "It's not a tree " << nl;
        return;
        }

    int visited[n + 1], level[n + 1];
    for (int i = 0;i <= n;i++)visited[i] = 0;

    queue<int>q;
    int source = 3;
    q.push(source), visited[source] = 1, level[source] = 1;
    while (!q.empty()) {
        int node = q.front();
        cout << node << " ";
        for (auto v : adj[node]) {
            if (visited[v])continue;
            visited[v] = 1;
            level[v] = level[node] + 1;
            q.push(v);
            }
        q.pop();
        }

    bool flag = 1;
    for (int i = 1;i <= n;i++) {
        if (!visited[i]) {
            flag = 0;
            break;
            }
        }
    cout << nl;
    if (!flag)cout << "its not a tree" << nl;
    else cout << "its a tree " << nl;
    }


int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //adj_matrix();
        //adj_list();
       // adj_list_with_weight();
        //bfs();
        tree();

        }
    return 0;
    }