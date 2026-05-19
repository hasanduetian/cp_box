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
#define all(x) (x).begin(),(x).end()
#define srt(x) sort(all(x))
#define rsrt(x) sort((x).rbegin(),(x).rend())
const double PI = acos(-1);
const int mod = 1e9 + 7;

bool predic(int* arr, int mid, int x) {
    return arr[mid] > x;
    }
void intersting_drink() {
    int n, arr[100005];
    cin >> n;
    for (int i = 0;i < n;i++) cin >> arr[i];
    sort(arr, arr + n);
    int q;cin >> q;
    while (q--) {
        int x; cin >> x;
        int low = 0, high = n - 1, ans = n;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (predic(arr, mid, x)) {
                ans = mid;
                high = mid - 1;
                }
            else low = mid + 1;
            }
        cout << ans << nl; // that means lower not possible er just ager ta
        }

    }
void drink() {
    int n, arr[100005];
    cin >> n;
    for (int i = 0;i < n;i++) cin >> arr[i];
    sort(arr, arr + n);
    int q;cin >> q;
    while (q--) {
        int x; cin >> x;
        int ans = upper_bound(arr, arr + n, x) - arr;
        cout << ans << nl; // that means lower not possible er just ager ta
        }
    }

//---------------------------------------------------
bool pre(int mid, int k, int n) {
    int count = mid - mid / n; //count no divisible by k 1 to mid
    return count >= k;
    }
void not_divisible() {
    int n, k;
    cin >> n >> k;
    int low = 1, high = 2000000000, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (pre(mid, k, n)) {
            ans = mid;
            high = mid - 1;
            }
        else low = mid + 1;
        }
    cout << ans << nl;

    }
/// given A, check A is perfect number or not
void perfect() {
    int n; cin >> n;
    ll a = roundl(sqrtl(n * 1.0));
    ll b = a * a;
    cout << (b == n ? "YES" : "NO") << nl;
    }
///----------binary search diye perfect number ber kora---------  
bool isPerfect(int mid, int a) {
    ll squre = 1ll * mid * mid;
    return squre >= a;
    }
void binary_parfect() {
    int a; cin >> a;
    int low = 1, high = 1000000000, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (isPerfect(mid, a)) {
            ans = mid;
            high = mid - 1;
            }
        else low = mid + 1;
        }
    if (1ll * ans * ans == a)yes;
    else no;
    }
/// sum of cube-------------
bool iscube(ll mid, ll b) {
    return mid * mid * mid >= b;
    }
int cal(int b) {
    int low = 1, high = 10000;
    ll ans = -1;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (iscube(mid, b)) {
            ans = mid;
            high = mid - 1;
            }
        else low = mid + 1;
        }
    if (ans * ans * ans == b) return 1;
    else return 0;
    }
void sum_of_cubes() {
    ll x; cin >> x;  //a^3+b^3=x
    for (ll a = 1;a * a * a <= x;a++) {
        if (cal(x - a * a * a)) {
            yes;
            return;
            }
        }
    no;
    }
/// another way of sum of cube
void sum_of_cube_v2() {
    ll x; cin >> x;  //a^3+b^3=x
    bool flag = false;
    for (int a = 1;a <= 10000;a++) {

        int low = 1, high = 10000;

        while (low <= high) {
            ll mid = low + (high - low) / 2;
            if (pow(a, 3) + pow(mid, 3) > x) {
                high = mid - 1;
                }
            else if (pow(a, 3) + pow(mid, 3) < x) {
                low = mid + 1;
                }
            else {
                flag = true;
                break;
                }
            }
        if (flag)break;
        }
    cout << (flag ? "YES" : "NO") << nl;
    }

/// another way of sum of cube
vector<ll>v;
void sum_of_cube_v3() {
    ll x; cin >> x;  //a^3+b^3=x
    bool flag = false;
    for (ll a = 1;a * a * a <= x;a++) {
        ll b = x - a * a * a;
        flag = binary_search(all(v), b);
        if (flag)break;
        }
    cout << (flag ? "YES" : "NO") << nl;
    }

int main() {
    //for (int b = 1;b * b * b <= 1e12;b++)v.pb(b * b * b);
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //intersting_drink();
        //not_divisible();
        //perfect();
        //binary_parfect();
        sum_of_cubes();
        //sum_of_cube_v2();
        //sum_of_cube_v3();

        }
    return 0;
    }