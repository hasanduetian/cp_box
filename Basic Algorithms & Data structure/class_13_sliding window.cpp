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
    int n, k; cin >> n >> k;  // give a array with n length , task is find 
    vec v(n);       // an k lenght subarry which sum is maximum                    
    fori(i, n)cin >> v[i];
    ll sum = 0;
    int l = 0, r = k;
    fori(i = 0;i < k;i++) sum += v[i];
    LL ans = LLONG_MIN;
    while (r < n) {
        ans = max(sum, ans);
        if (r + 1 >= n)break;
        sum -= v[l];
        sum += v[r + 1];
        l++, r++;
        }
    cout << ans << nl;
    }
//1/ a array with n lenght .
// find a maximum lenght subarry which elements are unique
void maxsub() {
    int n; cin >> n;
    lvec v(n);
    fori(i, n)cin >> v[i];
    ll ans = 0, ;
    int l = 0, r = 0;
    map<int, int>mp;
    while (r < n) {
        mp[v[r]]++;
        if (mp[v[r]] > 1) {
            while (mp[v[r]] > 1) {
                mp[v[l]]--;
                l++;
                }
            }
        ans = max(ans, r - l + 1);
        r++;
        }
    cout << ans << nl;
    }

//given a string , find highest length of substring which element
// are only (a,b,c) substring
void highest_subst() {
    int n; cin >> n;
    string s;cin >> s;
    int l = 0, r = 0, cnt = 0;
    bool flag = false;
    int ans = INT_MIN;
    while (r < n) {
        if (s[v] == 'a' || s[v] == 'b' || s[v] == 'c') cnt++;
        else { cnt = 0, r++, l = r; }
        r++;
        }
    cout << cnt << nl;
    }
// an array and an intige of k ; choose the k card such that the card value is maximum
void maxScore() {
    int k, n;
    cin >> n >> k;
    vector<int> cardPoints(n);
    fori(i, n)cin >> cardPoints[i];
    long long total = 0;
    int n = cardPoints.size();
    for (int i = 0;i < n;i++)total += cardPoints[i];

    int faka = INT_MAX, sum = 0;
    int l = 0, r = n - k - 1;
    for (int i = 0;i <= r;i++) sum += cardPoints[i];

    while (r < n) {
        faka = min(faka, sum);
        r++;
        if (r >= n)break;
        sum -= cardPoints[l];
        sum += cardPoints[r];
        l++;
        }
    cout << total - faka << nl;

    }

// find all anagram first index in a string s of p string 
vector<int> findAnagrams(string s, string p) {
    vector<int>ans;
    map<char, int>st;
    for (char c : p)
        st[c]++;

    map<char, int>cur;
    int l = 0, r = 0;
    while (r < s.size()) {
        cur[s[r]]++;
        while (cur[s[r]] > st[s[r]]) {
            cur[s[l]]--;
            l++;
            }
        bool low = false;
        for (char c = 'a';c <= 'z';c++) {
            if (cur[c] < st[c])
                low = true;
            }
        if (!low) ans.push_back(l);
        r++;

        }
    return ans;
    }
void distinc() {
    ll n, k;
    cin >> n >> k;
    vec v(n);
    for (auto& x : v)cin >> x;
    map<int, int>mp;

    ll ans = 0;
    int l = 0, cnt = 0;
    for (int r = 0;r < n;r++) {
        if (mp[v[r]] == 0) {
            cnt++;
            }
        mp[v[r]]++;

        while (cnt > k) {
            mp[v[l]]--;
            if (mp[v[l]] == 0) {
                cnt--;
                }
            l++;
            }
        ans += r - l + 1;
        }
    cout << ans << nl;
    }


int main() {
    fastio;
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();

        }
    return 0;
    }