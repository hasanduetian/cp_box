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

void solve() {
    //...pair in three value  -----
    pair<int, pair<int, int>>pr = { 10,{11,12} };
    pr.first = 12;
    pr.second = { 13,14 };
    cout << pr.first << " " << pr.second.first << " " << pr.second.second << endl;

    // .vector er pari
    vector<pair<int, int>>v;
    for (int i = 0;i < 5;i++) {
        int x, y;
        cin >> x >> y;
        v.push_back({ x,y });
        }
    for (auto& x : v)
        cout << x.first << " " << x.second << endl;
    ///pair er vector
    pair<string, vector<int>>mypair;
    for (int i = 0;i < 5;i++) {
        int x; cin >> x;
        mypair.first = x;
        for (int i = 0;i < 5;i++) {
            cin >> mypair.second[i];
            }
        }

    }

// bool cmp(pair<int, int>& a, pair<int, int >& b) { //comparator function
//     if(a.first==b.first){
//         if(a.second<b.second) return true;
//         else return false;
//     }
//     if(a.first>b.first) return true;
//     else return false;
// }

// same as above function
bool cmp(pair<int, int>& a, pair<int, int >& b) { //comparator function
    if (a.first == b.first) return a.second < b.second;
    return a.first > b.first;
    }

void rating_system() {
    int n; cin >> n;
    vector<pii>v;
    fori(i, n) {
        int x, y;
        cin >> x >> y;
        v.push_back({ x,y });
        }
    sort(v.begin(), v.end(), cmp);
    for (auto& x : v) {
        cout << x.first << " " << x.second << endl;
        }
    }
int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        rating_system();

        }
    return 0;
    }