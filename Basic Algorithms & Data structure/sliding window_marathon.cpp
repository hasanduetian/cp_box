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

void slid_win_min() {
    int n, k, x, a, b, c;
    cin >> n >> k >> x >> a >> b >> c;
    lvec v(n + 1);
    v[1] = x;
    for (int i = 2;i <= n;i++) {
        v[i] = ((a * v[i - 1]) + b) % c;
        }
    //vout(v, n);
    deque<int>dq;
    ll ans = 0;

    dq.pb(1);
    for (int i = 2;i <= k;i++) { //first window
        while (!dq.empty() && v[i] <= v[dq.back()]) dq.pop_back();
        dq.pb(i);
        }
    ans ^= v[dq.front()];

    for (int i = k + 1;i <= n;i++) { // other window
        while (!dq.empty() && dq.front() <= i - k)dq.pop_front();

        while (!dq.empty() && v[i] <= v[dq.back()]) dq.pop_back();
        dq.pb(i);

        ans ^= v[dq.front()];
        }
    cout << ans << nl;
    }
/// first index of min sum of k window in an array
void solve() {
    int n, k; cin >> n >> k;
    vin(v, n);
    int sum = 0;
    for (int i = 0;i < k;i++) {
        sum += v[i];
        }
    int l = 0, r = k - 1;
    int ans = INT_MAX, tmp = 0;
    while (r < n) {
        if (sum < ans) {
            tmp = l + 1;
            ans = sum;
            }
        r++;
        if (r >= n)break;
        sum += v[r];
        sum -= v[l];
        l++;

        }
    cout << tmp << nl;

    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //mxes();
        slid_win_min();

        }
    return 0;
    }