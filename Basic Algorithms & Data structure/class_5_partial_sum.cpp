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

void prefix_sum() {
    int n; cin >> n;
    vector<int>v(n + 1);
    for (int i = 1;i <= n;i++) cin >> v[i];

    // if the size of array(N=10^5) and size of quary or test case(Q=10^5) total = (10^10) is 
    // big then we use the partial sum for avoid TLE 
    vector<int>pre(n + 1);
    for (int i = 1;i <= n;i++)
        pre[i] = v[i] + pre[i - 1]; // that's why 1 base indexint is important here

    int q; cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << "ans is: " << pre[r] - pre[l - 1] << endl;
        }
    /*7
    1 5 6 2 1 10 5
    1
    2 6*/

    }

void min_subarry() {
    int n; cin >> n;
    vector<int>v(n + 1);
    for (int i = 1;i <= n;i++) cin >> v[i];

    vector<int>pre(n + 1);
    for (int i = 1;i <= n;i++)
        pre[i] = v[i] + pre[i - 1];
    /// task: find a subarry in a arry which sum in maximum
    // int r; cin>>r;
    // int ans = pre[r]; // Is that case r is fixed
    // int mn= INT_MAX;
    // for(int l=1;l<=r;l++) /// left er dik theke minimam value khujbo
    //     mn=min(mn,pre[l-1]);
    // ans-=mn;
    // cout<<ans<<endl;
/*
    vector<int>pre_min(n + 1); /// prefix sum er mim ta calculate kore rakhbo
    for (int i = 1;i <= n;i++)
        pre_min[i] = min(pre[i], pre_min(i - 1));*/

    int mn = 0;
    int ans = INT_MIN;
    for (int r = 1;r <= n;r++) { // all posible r choose korbo
        //int current_sum = pre[r] - pre_min[r-1];
        int current_sum = pre[r] - mn;
        ans = max(ans, current_sum);
        mn = min(mn, pre[r]);
        }
    cout << ans << endl;






    }

int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        prefix_sum();

        }
    return 0;
    }