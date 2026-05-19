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
/// for pbds---
// order set templet by rakib joy---------------------------
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// //order_of_key (k) : Number of items strictly smaller than k .
// //find_by_order(k) : K-th element in a set (counting from zero).
template<typename T> using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
//Erase -
// if (os.upper_bound(x) != os.end())
// os.erase(os.upper_bound(x));
//gp_hash_table
//------------------------------------------------------------------


void solve() {
    int n; cin >> n;
    vec v(n);
    for (auto& x : v)cin >> x;
    //ordered_set<int>s;
    int ans = 0;
    for (int i = 0;i < n;i++) {
        for (int j = i + 1;j < n;j++) {
            for (int k = j + 1;k < n;k++) {
                if (v[i] > v[j] and v[j] > v[k])ans++;
                }
            }
        }
    cout << ans << nl;
    }
void salary() {
    /*
    !change the salary of employee k to x
    ? count the number of employees whose salary is between a to b */
    int n, q;
    cin >> n >> q;
    vec v(n);
    for (auto& x : v)cin >> x;
    ordered_set<pair<int, int>>os;

    for (int i = 0;i < n;i++) {
        os.insert(make_pair(v[i], i));
        }
    while (q--) {
        char c;
        int a, b;
        cin >> c >> a >> b;
        if (c == '?') {
            int high = os.order_of_key({ b + 1, 0 });
            int low = os.order_of_key({ a, 0 });
            cout << high - low << nl;;
            }
        else {
            a--;
            os.erase({ v[a], a });
            v[a] = b;
            os.insert({ v[a], a });
            }
        }
    }
void slid_mean() {
    int n, k;
    cin >> n >> k;
    lvec v(n);
    fori(i, n)cin >> v[i];
    ordered_multiset<ll>oms;
    for (int i = 0;i < k;i++)oms.insert(v[i]);
    int l = 0, r = k - 1;
    int mid = k & 1 ? k / 2 : (k / 2) - 1;
    while (r < n) {
        cout << *oms.find_by_order(mid) << " ";
        r++;
        if (r >= n)break;
        oms.insert(v[r]);
        if (oms.upper_bound(v[l]) != oms.end())
            oms.erase(oms.upper_bound(v[l])); // remove element
        l++;
        }
    cout << nl;
    }
void colorful_queries() {
    int n, k;
    cin >> n >> k;
    vec v(n)
        unordered_map<int, int>ump;
    fori(i, n) {
        cin >> v[i];
        ump[v[i]] = i;
        }
    fori(i, k) {
        int x; cin >> x;
        cout << ump[x] << nl;


        }

    }
int main() {
    fastio;
    int t = 1;// cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //colorful();
        slid_mean();

        }
    return 0;
    }