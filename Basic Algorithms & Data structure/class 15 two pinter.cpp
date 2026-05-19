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

void solve() {
    // give tow sorted array combine them and result in a sorted array
    int n, m;
    cin >> n >> m;
    vec a(n), b(m), ans;
    for (auto& x : a)cin >> x;
    for (auto& x : b)cin >> x;
    int p1 = 0, p2 = 0;
    while (p1 < n and p2 < m) {
        if (a[p1] < b[p2]) {
            ans.pb(a[p1]);
            p1++;
            }
        else {
            ans.pb(b[p2]);
            p2++;
            }
        }
    if (p1 < n) {
        for (int i = p1;i < n;i++)
            ans.pb(a[i]);
        }
    if (p2 < m) {
        for (int i = p2;i < m;i++)
            ans.pb(b[i]);
        }

    for (auto& x : ans)cout << x << " \n"[x == ans.size()];


    }
void movezero() {
    // given an array which elemet 0 are end side in the array
    int n; cin >> n;
    lvec v(n);
    for (auto& x : v)cin >> x;

    int pz = 0, po = 0;
    while (v[pz] != 0 and pz < n) pz++;
    while (v[po] == 0 && po <= pz and po < n) po++;

    if (pz == n || po == n) {
        for (auto& x : v)cout << x << " ";
        cout << nl;
        return;
        }
    while (po < n and pz < n) {
        swap(v[po], v[pz]);

        while (v[pz] != 0 and pz < n) pz++;
        while (v[po] == 0 && po <= pz and po < n) po++;

        }
    for (auto& x : v)cout << x << " ";
    cout << nl;

    }
void sequ_of_srt() {
    //Given an integer array nums sorted in non-decreasing order,
    // return an array of the squares of each number sorted in non-decreasing order.[-4, -2,0,1,2,5]= [0 1 2 4 4 16 25]
    vec nums;
    int n = nums.size();
    vector<int>ans;
    int lp = 0, rp = n - 1;
    while (lp != rp) {
        long long a = nums[lp] * nums[lp];
        long long b = nums[rp] * nums[rp];
        if (a > b) {
            ans.push_back(a);
            lp++;
            }
        else {
            ans.push_back(b);
            rp--;
            }
        }
    ans.push_back(nums[lp] * nums[lp]);
    reverse(ans.begin(), ans.end());
    vout(ans, n);

    }

bool long_pressed_name() {
    string name, typed;
    cin >> name >> typed;
    if (name[0] != typed[0])return false;
    int pt = 1, pn = 1;
    while (pn < name.size() and pt < typed.size()) {
        if (name[pn] == typed[pt]) {
            pt++, pn++;
            continue;
            }
        else {
            if (typed[pt] == name[pn - 1])pt++;
            else return false;
            }
        }
    if (pn < name.size()) return false;

    for (int i = pt;i < typed.size();i++) {
        if (typed[i] != name.back())
            return false;
        }
    return true;
    }
void sum_of_two_value() {
    // for sorted aray given an array and x..task find any two value which sum is =x
    int n, x; cin >> n >> x;
    lvec v(n);
    for (auto& x : v)cin >> x;
    srt(v);
    int lp = 0, rp = n - 1;
    while (lp != rp) {
        if (v[lp] + v[rp] > x)rp--;
        else if (v[lp] + v[rp] == x) {
            cout << lp + 1 << " " << rp + 1 << nl;
            return;
            }
        else lp++;
        }
    cout << "IMPOSSIBLE" << nl;
    }
void sum_of_three_value() {
    // for sorted aray given an array and x..task find any three value index which sum is =x
    int n, x; cin >> n >> x;
    lvec v(n);
    for (auto& x : v)cin >> x;
    srt(v);
    for (int mp = 0;mp < n;mp++) {
        ll req = x - v[mp];
        ll lp = mp + 1, rp = n - 1;
        while (lp < rp) {
            ll sum = v[lp] + v[rp];
            if (sum == req) {
                cout << mp + 1 << " " << lp + 1 << " " << rp + 1 << nl;
                return;
                }
            else if (sum > req) rp--;
            else lp++;
            }
        }

    cout << "IMPOSSIBLE" << nl;
    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //movezero();
        //sum_of_two_value();
        sum_of_three_value();

        }
    return 0;
    }