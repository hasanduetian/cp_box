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

int dp[25];
int fibo(int n) {
    if (n == 0)return 0;
    if (n == 1 || n == 2) return 1;
    // if value is calculated
    if (dp[n] != -1) {
        return dp[n];
        }
    // if don't calculated
    int result = fibo(n - 1) + fibo(n - 2);
    dp[n] = result;
    return result;


    }

int dp1[50];
int climb(int step, int n) {
    if (step == n)return 1;
    if (step > n) return 0;

    if (dp1[step] != -1)
        return dp1[step];

    int one = climb(step + 1, n);
    int two = climb(step + 2, n);
    int ans = one + two;
    dp1[step] = ans;
    return ans;
    }
int climbStairs(int n) { // leetcode 
    for (int i = 0;i < n;i++)dp1[i] = -1;
    int result = climb(0, n);
    return result;
    }

const int mod = 1000000007;
ll dp2[1000005];
ll dice_com(int step, int n) {
    if (step == n) return 1;
    if (step > n) return 0;

    if (dp2[step] != -1)
        return dp2[step];
    ll ans = 0;
    for (int dice = 1;dice <= 6;dice++) {
        ans = (ans + dice_com(step + dice, n)) % mod;
        }
    dp2[step] = ans;
    return ans;

    }

/// maximize , minimize problem-----------------
// int dp[105];
// void robber(int inx, vector<int>& nams) {

//     if (inx >= nmus.size()) return 0;

//     if (dp[inx] != -1) return dp[inx];

//     int res1 = nums[inx] + solve(inx + 2, nums);
//     int res2 = solve(inx + 1, nums);
//     int ans = max(res1, res2);
//     dp[inx] = ans;
//     return ans;
//     }
// int rob(vector<int>& nums) {
//     for (int i = 0;i < nums.size() + 2;i++) dp[i] = -1;
//     int result = solve(0, nums);
//     return result;
//     }
/// removing digit-----------------------
int digit[1000005];
int removing_digit(int current) {
    if (current == 0)return 0;
    if (digit[current] != -1) return digit[current];
    int temp = current;
    int ans = 10000000;
    while (temp) {
        int last = temp % 10;
        if (last != 0) {
            int res = 1 + removing_digit(current - last);
            ans = min(ans, res);
            }
        temp /= 10;
        }
    // digit[current] = ans;
    // return ans;
    // same as
    return digit[current] = ans;
    }
int n;
int height[100005], dp4[100005];
int frog1(int indx) {
    // base case
    if (indx == n - 1)return 0;
    //dp
    if (dp4[indx] != -1) return dp4[indx];

    //jump indx+1
    int res = abs(height[indx] - height[indx + 1]) + frog1(indx + 1);
    int res2 = 1e9 + 10;
    if (indx + 2 < n) {
        res2 = abs(height[indx] - height[indx + 2]) + frog1(indx + 2);
        }
    int ans = min(res, res2);
    return dp4[indx] = ans;


    }

// that is frog 2 problem 
int k;
int frog2(int indx) {
    // base case
    if (indx == n - 1)return 0;
    //dp
    if (dp4[indx] != -1) return dp4[indx];

    int ans = INT_MAX;
    for (int j = 1;j <= k;j++) {
        if (indx + j < n) {
            int res = abs(height[indx] - height[indx + j]) + frog2(indx + j);
            ans = min(res, ans);
            }
        }
    return dp4[indx] = ans;


    }

int main()
    {
    fastio;
    // /// fibonacci serise-------------
    // for (int i = 0;i < 25; i++)dp[i] = -1;
    // int n; cin >> n;
    // for (int i = 0;i < n;i++) {
    //     cout << fibo(i) << " ";

    // }
    // /// climb stairs --------------------
    // for (int i = 0;i < 25; i++)dp1[i] = -1;
    // cout<< climbStairs(n);
    /// dice combinations---------------------------------
    // int n; cin >> n;

    // for (int i = 0;i < n;i++) dp2[i] = -1;
    // long long ans = dice_com(0, n);
    // cout << ans % mod << endl;

    /// remove digit---------------
    // int n; cin >> n;
    // for (int i = 0;i < n + 2;i++)digit[i] = -1;
    // cout << removing_digit(n) << endl;
    /// frog1 -------atcoder--------------------
    // cin >> n;
    // for (int i = 0;i < n;i++) cin >> height[i];
    // for (int i = 0;i < n;i++) dp4[i] = -1;
    // cout << frog1(0) << endl;
    // return 0;

    /// frog2 -------atcoder--------------------
    cin >> n >> k;
    for (int i = 0;i < n;i++) cin >> height[i];
    for (int i = 0;i < n;i++) dp4[i] = -1;
    cout << frog2(0) << endl;
    return 0;
    }