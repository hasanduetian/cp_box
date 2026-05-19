/*  بِسْمِ اللَّهِ الرَّحْمَنِ الرَّحِيمِ
    لآ اِلَهَ اِلّا اللّهُ مُحَمَّدٌ رَسُوُل اللّهِ (ﷺ)
    MD.Mahamudul Hasan , CSE-DUET
*/
#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define endl "\n"
#define str(a) sort(a.begin(),a.end()) 
#define rstr(a) reverse(a.begin(),a.end())
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) (a*b)/gcd(a,b);
#define ll long long 
#define lli long long int
#define mp make_pair
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define vec(v) sort((v).begin(),(v).end())
#define rvec(v) sort((v).rbegin(),(v).rend())
const double PI = acos(-1);

void adafriend() {
    int q, k;
    cin >> q >> k;
    map<string, long long>mp;
    for (int i = 0;i < q;i++) {
        string name; long long cost;
        cin >> name >> cost;
        mp[name] += cost;

        }

    vector<long long>v;
    for (auto x : mp) {
        v.push_back(x.second);
        }
    sort(v.begin(), v.end());
    int n = v.size();
    int st = n - k;
    if (st < 0) st = 0;
    long long sum = 0;
    for (int i = st;i < n;i++)
        sum += v[i];
    cout << sum << endl;
    }

void poll() {
    int n;cin >> n;
    map<string, int>vote;
    for (int i = 0;i < n;i++) {
        string s;
        cin >> s;
        vote[s]++;
        }
    int mx = 0;
    for (pair<string, int>p : vote) {
        if (p.second > mx) mx = p.second;
        }
    //cout << "output is" << endl;
    for (pair<string, int>p : vote) {
        if (p.second == mx) cout << p.first << endl;
        }

    }
void radio_staion() {
    int n, m;
    cin >> n >> m;
    map<string, string>server;
    for (int i = 0;i < n;i++) {
        string name, ip;
        cin >> name >> ip;
        server[ip] = name;
        //server[name]+=';'; 

        }

    for (int i = 0;i < m;i++) {
        string name, ip;
        cin >> name >> ip;
        ip.pop_back(); /// pop back korle string er last item ta chole jay
        cout << name << " " << ip << "; #" << server[ip] << endl;
        }


    }
void registration_system() {
    int n;
    cin >> n;
    map<string, int>mp;
    for (int i = 0;i < n;i++) {
        string s;
        cin >> s;
        if (mp[s] == 0) {
            cout << "OK" << endl;
            mp[s] = 1;
            }
        else {
            cout << s << mp[s] << endl;
            mp[s]++;
            }
        }

    }

void mapp() {
    int n; cin >> n;
    map<string, int>mp;
    for (int i = 0;i < n;i++) {
        int type, y; string name;
        cin >> type >> name;
        if (type == 1) {
            cin >> y;
            mp[name] += y;
            }
        else if (type == 2)mp.erase(name);
        else cout << mp[name] << endl;
        }
    }

void fifty_fifty() {
    string s;
    cin >> s;
    map<char, int>mp;
    for (char c : s) {
        mp[c]++;
        }
    bool ans = false;
    for (pair<char, int>p : mp) {
        if (p.second == 2) ans = true;
        else {
            ans = false;
            break;
            }
        }
    cout << (ans ? "Yes" : "No") << endl;
    }

void tom_riddle() {
    int n; string s;
    cin >> n;
    map<string, int>ans;
    for (int i = 0;i < n;i++) {
        string s; cin >> s;
        if (ans[s] == 0) {
            cout << "NO" << endl;
            ans[s] = 1;
            }
        else {
            cout << "YES" << endl;
            }
        }

    }
void ballon_rise() {
    int n; cin >> n;
    if (n == 0)return;
    map<string, int>m;
    for (int i = 0;i < n;i++) {
        string s; cin >> s;
        m[s]++;
        }
    int mx = INT_MIN;string ans;
    for (auto x : m) {
        if (mx < x.second) {
            ans = x.first;
            mx = x.second;
            }
        }
    cout << ans << endl;
    }

void powe_of_two() {
    int n; cin >> n;
    vector<long long >v(n);
    for (int i = 0;i < n;i++) {
        cin >> v[i];
        }
    int ans = 0;
    for (int i = 0;i < n;i++) {
        for (int j = i + 1;j < n;j++) {
            if ((v[i] + v[j]) % 2 == 0) ans++;
            }
        }
    cout << ans << endl;
    }

void route_map() {
    int n, m;
    cin >> n >> m;
    vector<string>v(n);
    for (auto& x : v) cin >> x;
    map<string, bool>mp;
    for (int i = 0;i < m;i++) {
        string s;
        cin >> s;
        mp[s] = true;
        }
    for (auto x : v) {
        if (mp.find(x) != mp.end())cout << "Yes" << endl;
        else cout << "No" << endl;
        }
    }

void boxes() {
    int n; cin >> n;
    map<int, int>box;
    for (int i = 0;i < n;i++) {
        int x; cin >> x;
        box[x]++;
        }
    int visible = 1;
    for (auto& x : box) {
        if (x.second > visible)
            visible = x.second;
        }
    cout << visible << endl;
    }

void goog_sequences() {
    int n;cin >> n;
    map<long long, int>mp;
    for (int i = 0;i < n;i++) {
        long long x; cin >> x;
        mp[x]++;
        }
    long long ans = 0;
    for (auto& pair : mp) {
        if (pair.second < pair.first) ans += pair.second;
        else
            ans += pair.second - pair.first;
        }
    cout << ans << endl;
    }

void database() {    //// problem
    int n, r; cin >> n >> r;
    map<int, int>ans;
    for (int i = 0;i < r;i++) {
        int x, y;
        cin >> x >> y;
        ans[y]++;

        }
    bool possible = false;
    for (auto& x : ans) {
        if (x.second == n) possible = true;
        else { possible = false; break; }
        }
  
        cout<< (possible ? "possible" :"impossible")<<endl;
     
    }

//}

int main() {
    fastio;
    //int t = 1; cin >> t;
    //while(t--){    
    testcase{
        //cout<<"case"<<tc<<" :";
        cout << "Scenario #" << tc << ": ";
    //solve();
    //adafriend();
    //poll();
    //radio_staion();
    //registration_system();
    //mapp();
    //fifty_fifty();
    //tom_riddle();
    //ballon_rise();
    //powe_of_two();
    //route_map();
    //boxes();
    //goog_sequences();
    database();  //problem

        }
    return 0;
    }