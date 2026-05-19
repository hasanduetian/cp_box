/*bisection means --> Binary search on ans
mane ans er upor binary search kora*/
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

bool predicate(ll mid, ll y) {
    ll mid_y = (mid * (mid + 1)) / 2;
    // if(mid_y>=y) return 1;
    // else return 0;
    return mid_y >= y;

    }

void mathLove() {
    ll y; cin >> y;
    ll left = 1, right = y;
    ll ans = -1;
    while (left <= right) {
        ll mid = (left + right) / 2;
        if (predicate(mid, y)) {
            ans = mid;
            right = mid - 1;
            }
        else
            left = mid + 1;
        }
    ll ans_y = (ans * (ans + 1)) / 2;
    if (y == ans_y) cout << ans << endl;
    else cout << "NAI" << endl;


    }


/// capacity to ship package with d days  --- leetcode problem 


bool predic(int mid, vector<int>& weights, int days) {
    int need = 0;
    int n = weights.size();
    for (int i = 0;i < n;i++) {
        int j = i, ans = 0;
        while (j < n) {
            if (weights[j] > mid) return 0;
            ans += weights[j];
            if (ans <= mid) {
                j++;
                }
            else break;
            }
        need++;
        i = j - 1;
        }
    return need <= days;
    }
    //another way for predicate function 
    bool predic(int mid,vector<int>& weights, int days){
    int need=1, current_weight=0;
    int n=weights.size();
    for(int i=0; i<n; i++){
        if(weights[i]>mid) return 0;

        current_weight+=weights[i];

        if(current_weight>mid){
            need++;
            current_weight=weights[i];
        }
    }
    return need<=days;
}
///--------------------------
void shipWithinDays(vector<int>& weights, int days) {
    int left = 1, right = 30000000;
    int ans = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (predic(mid, weights, days)) {
            ans = mid;
            right = mid - 1;
            }
        else
            left = mid + 1;
        }
    //return ans;
    cout<<ans<<endl;
    }


int main()
    {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //mathLove();
         shipWithinDays();

        }
    return 0;
    }