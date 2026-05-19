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

void werid_algo(ll n) {
    if (n == 1) return;
    if (n % 2 == 0) {
        cout << n / 2 << " ";
        werid_algo(n / 2);
        }
    else {
        cout << n * 3 + 1 << " ";
        werid_algo(n * 3 + 1);
        }

    }
int stone, stw[100005], dp[100005];
int stone_pile(int indx) {
    if (indx >= stone)return 0;
    if (dp[indx] != -1)return dp[indx];

    int ans = stw[indx], final = INT_MAX;
    for (int i = indx + 1;i < stone;i++) {
        if (i < stone) {
            ans = stw[i] + stone_pile(indx + 1);
            final = min(ans, final);
            }
        }
    return dp[indx] = final;

    }

unordered_map<ll, ll>dptruck;
ll truckload(int n, int x) {
    if (n <= x)return 1;
    if (dptruck[n] != 0) return dptruck[n];
    ll ans;
    if (n % 2 == 0) {
        ans = truckload(n / 2, x) + truckload(n / 2, x);
        }
    else {
        ans = truckload(n / 2, x) + truckload((n / 2) + 1, x);

        }
    return dptruck[n] = ans;


    }

int main()
    {
    fastio;
    #ifndef ONLINE_JUDGE
freopen("input.txt", "r", stdin);
freopen("output.txt", "w", stdout);
#endif
   // int t = 1; //cin >> t;
    ll crates, size;
    while (cin >> crates >> size) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        // ll n; cin >> n;
        // cout << n << " ";
        // werid_algo(n);

        // cin >> stone;
        // fori(i, stone)cin >> stw[i];
        // fori(i, stone + 2)dp[i] = -1;
        // cout << stone_pile(0) << endl;
        dptruck.clear();
    
        cout << truckload(crates, size) << endl;

        }
    return 0;
    }

    