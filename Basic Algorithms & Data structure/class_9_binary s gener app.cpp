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
int n, x;
int arr[100005];

bool predicate(int mid) {
    if (arr[mid] >= x) return 1;
    else return 0;
    }

void lower_Bound() { /// this is binary search genaralized approch
    for (int i = 0;i < n;i++) cin >> arr[i];
    int left = 0, right = n - 1;
    int ans = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (predicate(mid)) {
            ans = arr[mid];
            right = mid - 1;
            }
        else
            left = mid + 1;

        }
    cout << ans << endl;
    }

/// bnak theke 5000 tk tulte hobe. 1000 tky 10 tk charge kate. how many tk i can cash out .  1000---->10 /=
bool predic(int mid) {                                                             //       1 ----> 10/1000 = 1/100 /=
    int charge = mid * 1 / 100;                                                    //       x ----> x*1/100 /=
    int total = charge + mid;
    if (total > 5000)return 1;
    return 0;
    }
void cash_out() {
    int  left = 0, right = 5000;
    int ans = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (predic(mid)) {
            ans = mid;
            right = mid - 1;
            }
        else
            left = mid + 1;
        }
    cout << " I can cash out : " << ans - 1 << endl;
    }

// find the nearest intiger value of squr root of x 
bool predic(int mid, int x) {
    if (mid * mid > x)return 1;
    return 0;
    }
void squr_root() {
    int x; cin >> x;
    if (x <= 1)return x;
    long long left = 0, right = x, ans = 0;

    while (left <= right) {
        long long mid = (left + right) / 2;
        if (predic(mid, x)) {
            ans = mid;
            right = mid - 1;

            }
        else
            left = mid + 1;
        }
    cout << ans - 1 << nl;
    }

/// leetcode problme of guess number 

class Solution {
    public:
    int guessNumber(int n) {
        int left = 0, right = n;
        while (left <= right) {
            int mid = left + (right - left) / 2;

            int result = guess(mid);
            if (result == 0) return mid;
            if (result == -1) right = mid - 1;
            else left = mid + 1;
            }
        return -1; // return dummy number 
        }
    };
/// leetcode problme bad version product
class Solution {
    public:
    int firstBadVersion(int n) {
        int left = 0, right = n;
        int ans = -1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                ans = mid;
                right = mid - 1;
                }
            else
                left = mid + 1;
            }
        return ans;
        }
    };

//Given a sorted array arr with possibly some duplicates,
// the task is to find the first and last occurrences of an element x in the given array --gfg


bool predic(int mid, int val, vector<int>& arr) {
    if (arr[mid] >= val) return 1;
    return 0;
    }
vector<int> find(vector<int>& arr, int x) {

    int n = arr.size();
    int left = 0, right = n - 1;
    int indx1 = n;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (predic(mid, x, arr)) {
            indx1 = mid;
            right = mid - 1;
            }
        else
            left = mid + 1;
        }

    if (indx1 == n || arr[indx1] != x) {
        // vector<int>res={-1,-1}
        // return res;
        return { -1,-1 };

        }

    left = 0, right = n - 1;
    int indx2 = n;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (predic(mid, x + 1, arr)) {
            indx2 = mid;
            right = mid - 1;
            }
        else
            left = mid + 1;
        }
    indx2--;
    return { indx1, indx2 };

    }


int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //cin >> n >> x;
        //lower_Bound();
        cash_out();

        }
    return 0;
    }