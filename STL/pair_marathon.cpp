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
///-------------------------------------------------------------------------
bool cmp(pii& a, pii& b) {
    if (a.first == b.first) return a.second > b.second;
    return a.first < b.first;
    }
void twoD_sort() {
    int n;scanf("%d", &n);
    vector<pii>v(n);
    fori(i, n) {
        // int x,y;
        // cin>>x>>y;
        // v.push_back({x,y});
        scanf("%d%d", &v[i].first, &v[i].second);
        }
    sort(v.begin(), v.end(), cmp);
    for (auto& x : v) {
        printf("%d %d\n", x.first, x.second);
        //cout << x.first << " " << x.second << endl;
        }

    }

//--------------------------------------------------------------------------------------------
bool cmp1(pair<pair<string, string>, int>& a, pair<pair<string, string>, int>& b) {
    if (a.first == b.first) // compear two pair
        return a.second > b.second;
    if (a.first.second == b.first.second)
        return a.first.first < b.first.first;
    return a.first.second < b.first.second;
    }

void sort_the_people() {
    int n; scanf("%d", &n);
    vector<pair<pair<string, string>, int>>p(n);
    fori(i, n) {
        // string first_name, surname;
        // int year;
        // cin>>first_name>>surname>>year;
        // p.push_back({first_name,surname},year);
        cin >> p[i].first.first >> p[i].first.second >> p[i].second;
        }
    sort(p.begin(), p.end(), cmp1);
    cout << nl << nl;
    for (auto& x : p) {
        cout << x.first.first << " " << x.first.second << " " << x.second << nl;
        //cout << x.first << " " << x.second << endl;
        }

    }
//------------------------------------------
int sum_of_digit(int n) {
    int sum = 0;
    while (n) {
        sum += n % 10;
        n /= 10;
        }
    return sum;
    }
bool cmp3(int a, int b) {
    return sum_of_digit(a) < sum_of_digit(b);
    }
void sort_sum_of_digit() {
    int n; cin >> n;
    vector<int>v(n);
    fori(i, n) cin >> v[i];
    sort(v.begin(), v.end(), cmp3);
    fori(i, n) cout << v[i] << "-->" << sum_of_digit(v[i]) << nl;

    }
//-------------------
void indian_summer() {
    int n;
    cin >> n;
    set<pair<string, string>> s;
    fori(i, n) {
        string tree, color;
        cin >> tree >> color;
        s.insert({ tree, color });
        }

    cout << s.size() << endl;
    }
void problem_B() {
    int n, x, y;cin >> n >> x >> y;
    pii p(0, 0);
    string s;
    cin >> s;
    int step = 0;
    while (true) {

        //bool ans = false;
        for (char c : s) {
            if (c == 'N')++p.second;
            if (c == 'E')++p.first;
            if (c == 'S')--p.second;
            if (c == 'W') --p.first;

            if (p.first == x && p.second == y) {
                cout << "Yes" << nl;
                return;
                }
            ++step;
            if (step > n * 100) {  // 100 step er modde amra ans peye jabo
                cout << "No" << nl;
                return;
                }

            }
        // if (ans)break;
        }
    }
bool cmp4(pair<pair<int, int>, int>& a, pair<pair<int, int>, int>& b) {
    if (a.first.first != b.first.first)
        return a.first.first < b.first.first;
    if (a.first.second != b.first.second)
        return a.first.second < b.first.second;
    return a.second < b.second;
    }
void problem_D() {
    int n; cin >> n;
    vector<pair<pair<int, int>, int>>time;
    fori(i, n) {
        int h, m, s;
        cin >> h >> m >> s;
        time.pb({ {h,m},s });
        }
    sort(time.begin(), time.end(), cmp4);
    for (auto& x : time)
        cout << x.first.first << " " << x.first.second << " " << x.second << nl;

    }

void problem_F() {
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

void problem_H() {
    int n, m, l; cin >> n >> m >> l;
    vector<pair<int, int>>h(n), p(m);
    priority_queue<int>pq;

    fori(i, n) {
        int x, y; cin >> x >> y;
        h[i] = { x, y - x + 1 }; // hurdel er first index and distance
        }
    fori(i, m) {
        int x, y; cin >> x >> y;
        p[i] = { x,y };
        }
    int ans = 0, current = 0;
    for (int i = 0, j = 0;i < n; i++) {
        while (j < m && p[j].first <= h[i].first) {
            pq.push(p[j++].second);
            }
        if (current < h[i].second) {
            while (!pq.empty() && h[i].second > current) {
                current += pq.top();
                pq.pop();
                ans++;
                }
            }
        if (current < h[i].second) {
            cout << -1 << nl;
            return;
            }
        }
    cout << "the ans is: " << ans << nl;

    }
int main()
    {
    //fastio;
    int t = 1; cin >> t;
    //scanf("%d", &t);
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //twoD_sort();
        //sort_the_people();
        //sort_sum_of_digit();
        //indian_summer();
        //problem_B();
        //problem_D();
        //problem_F();
        problem_H();
        }
    return 0;
    }