#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define str(a) sort(a.begin(),a.end()) 
#define rstr(a) reverse(a.begin(),a.end())
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) (a*b)/gcd(a,b);
#define ll long long 
#define lli long long int
#define pll pair<ll,ll>
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define fori(i, n) for(int i = 0; i < (n); i++)
#define foro(i, n) for(int i = 1; i <= (n); i++)
#define forv(i,a,b) for(int i= (a);i <= (b); ++i)
#define vecs(v) sort((v).begin(),(v).end())
#define rvecs(v) sort((v).rbegin(),(v).rend())
const double PI = acos(-1);

void solve() {
    // find if subarry exist or not
    int n, x; cin >> n >> x;
    vector<int>v(n + 1);
    for (int i = 1;i <= n;i++)
        cin >> v[i];

    vector<int>presum(n + 1);
    for (int i = 1;i <= n;i++)
        presum[i] = v[i] + presum[i - 1];

    map<int, int>mp;
    mp[0] = 1;
    bool ans = false;
    for (int r = 1;r <= n;r++) {
        int lm1 = presum[r] - x;
        if (mp[lm1] != 0) {
            ans = true;
            break;
            }
        mp[presum[r]] = 1;
        }
    cout << (ans ? "YES" : "NO") << endl;

    }

void coutn_subarray() {
    // count the subarry in existing array
    int n, x; cin >> n >> x;
    vector<int>v(n + 1);
    for (int i = 1;i <= n;i++)
        cin >> v[i];

    vector<int>presum(n + 1);
    for (int i = 1;i <= n;i++)
        presum[i] = v[i] + presum[i - 1];

    map<int, int>mp;
    mp[0] = 1;
    int sum = 0;
    for (int r = 1;r <= n;r++) {
        int lm1 = presum[r] - x;
        sum += mp[lm1];
        mp[presum[r]]++;
        }
    cout << sum << endl;

    }

// task: givern an array which intial value is 0 . and also given
// some queary which contain two element l and r . now for every queary 
// add 1 between l and r . and print the final array
void final_array() {
    int n, q; cin >> n >> q;
    vector<int>pre_sum(n + 2);
    while (q--) {
        int l, r;
        cin >> l >> r;
        pre_sum[l]++;
        pre_sum[r + 1]--;

        }
    for (int i = 1;i <= n;i++)
        pre_sum[i] += pre_sum[i - 1];

    for (int i = 1;i <= n;i++)
        cout << pre_sum[i] << " \n"[i == n];

    }
// find the number of subarray which elemnetS sum equal to thus subarrya size

void suba() {
    int n; cin >> n;
    vector<int>v(n + 1), nw(n + 1), prefix(n + 1);
    foro(i, n) {
        cin >> v[i];
        nw[i] = v[i] - 1;
        }
    foro(i, n) prefix[i] = nw[i] + prefix[i - 1];
    ll ans = 0;
    map<int, int>mp;
    mp[prefix[0]] = 1;
    for (int R = 1;R <= n;R++) {
        ans += mp[prefix[R]];  // confusion in here
        mp[prefix[R]]++;
        }
    cout << ans << endl;
    }

// given arr size n and queary q which having 2 value l and r . find the x-or value between l and r
// prefix of xor
void prefix_xor() {
    int n, q; cin >> n >> q;
    vector<int>v(n + 1), pre_xor(n + 1);
    for (int i = 1;i <= n;i++)
        cin >> v[i];
    for (int i = 1;i <= n;i++)
        pre_xor[i] = v[i] ^ pre_xor[i - 1];
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << (pre_xor[r] ^ pre_xor[l - 1]) << endl;

        }
    }
//tasek: kono array theke akta element select chage korle gcd maximum hobe
void mx_gcd() {
    int n; cin >> n;
    vector<int>v(n + 1);
    foro(i, n) cin >> v[i];

    vector<int>prefix(n + 1);
    foro(i, n) prefix[i] = __gcd(v[i], prefix[i - 1]);

    vector<int>suffix(n + 2);
    for (int i = n;i >= 1;i--) suffix[i] = __gcd(v[i], suffix[i + 1]);

    int mx = 0;
    foro(i, n) {
        int ans = __gcd(prefix[i - 1], suffix[i + 1]);
        mx = max(ans, mx);
        }
    cout << mx << endl;
    }


int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //coutn_subarray();
        final_array();
        }
    return 0;
    }