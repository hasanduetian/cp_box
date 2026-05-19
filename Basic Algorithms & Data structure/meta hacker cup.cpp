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


bool canreach(ll h, int n, const lvec& a) {
    if (n == 0) return true;
    vector<bool> visited(n + 1, false);
    queue<int> q;

    for (int i = 1; i <= n; ++i) {
        if (a[i] <= h) {
            if (!visited[i]) {
                visited[i] = true;
                q.push(i);
                }
            }
        }
    if (q.empty() && n > 0) return false;
    int cnt = q.size();
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v_delta : {-1, 1}) {
            int v = u + v_delta;
            if (v >= 1 && v <= n) {
                if (!visited[v]) {
                    if (abs(a[u] - a[v]) <= h) {
                        visited[v] = true;
                        q.push(v);
                        cnt++;
                        }
                    }
                }
            }
        }
    return cnt == n;
    }


void solve() {
    int n;
    cin >> n;
    lvec v(n + 1);
    v[0] = 0;
    ll mx = 0;
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        mx = max(mx, v[i]);
        }
    if (n == 0) {
        cout << 0 << nl;
        return;
        }
    ll low = 1;
    ll high = mx;
    ll shrt = mx;

    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (canreach(mid, n, v)) {
            shrt = mid;
            high = mid - 1;
            }
        else low = mid + 1;
        }

    cout << shrt << nl;
    }
int main() {
    //fastio;
    //int t = 1; cin >> t;
    //while (t--) {
    testcase{
        cout << "Case #" << tc << ": ";
      solve();

        }
    return 0;
    }