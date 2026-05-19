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

void potions() {
    ll n; cin >> n;
    vector<ll>v(n);
    fori(i, n) cin >> v[i];
    priority_queue<ll>pq;

    ll sum = 0, ans = 0;
    fori(i, n) {
        sum += v[i];
        ans++;
        if (v[i] < 0) pq.push(-v[i]);
        while (sum < 0) {
            sum += pq.top();
            pq.pop();
            ans--;
            }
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
        potions();

        }
    return 0;
    }