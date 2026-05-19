#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void beautiful_sequence() {
  int n; cin >> n;
  int a[n];
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= n; i++) {
    if (a[i] <= i) {
      cout << "YES" << endl;
      return;
      }
    }
  cout << "NO" << endl;
  }
void simple_design() {
  int x, k;
  cin >> x >> k;
  while (true) {
    int sum = 0;
    int temp = x;
    while (temp) {
      sum += temp % 10;
      temp /= 10;
      }
    if (sum % k == 0) {
      cout << x << endl;
      break;
      }
    x++;
    }

  }
void div7() {
  int n; cin >> n;
  int modulus = n % 7;
  int remain = 7 - modulus;
  int last_digit = n % 10;
  if (n % 7 == 0) n = n;
  else if (last_digit + remain < 10) n += remain; // for changing min digit
  else n -= modulus;
  cout << n << endl;
  }
void rudolf_tic() {
  int n, m, k;
  cin >> n >> m >> k;
  int a[n], b[m];
  for (int i = 1;i <= n; i++) cin >> a[i];
  for (int i = 1;i <= m; i++) cin >> b[i];
  int count = 0;
  for (int i = 1;i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      if (a[i] + b[j] <= k)count++;
      }

    }
  cout << count << endl;
  }
--------------------------------------------------
vector<int>v;
void precomute_ele() {
  for (int i = 1; i <= 999999;i *= 10) {
    for (int j = 1;j <= 9;j++) {
      v.push_back(i * j);
      }
    }
  }

void extreamly_round() {
  int n;
  cin >> n;
  int ans = 0;
  for (auto x : v) {
    if (x <= n) ans++;
    else break;
    }
  cout << ans << endl;
  }------------------------------------------ -

  void good_weather() {// codeshef
    int rain = 0, sunny = 0;
    for (int i = 1; i <= 7;i++) {
      int x; cin >> x;
      if (x == 0) rain++;
      else sunny++;
      }
    if (sunny > rain) cout << "YES" << endl;
    else cout << "NO" << endl;
    }

  void drunk_alcoholic() {
    int k;
    cin >> k;
    int ans = 0;
    for (int i = 1;i <= k; i++) {
      if (i % 2 != 0) ans += 3;
      else ans -= 1;
      }
    cout << ans << endl;
    }

  void find_dirction() {
    int x; cin >> x;
    int remain = x % 4;
    if (remain == 0) cout << "North" << endl;
    else if (remain == 1) cout << "East" << endl;
    else if (remain == 2) cout << "South" << endl;
    else cout << "West" << endl;

    }

  void cutoff() {
    int n, x;
    cin >> n >> x;
    // don't understand this problem
    vector<int>v(n - 1);
    int sum = 0;
    for (int i = 0; i < n - 1; i++) {
      cin >> v[i];
      sum += v[i];
      }
    sort(v.begin(), v.end());
    if (sum - v[0] < x) { cout << -1; return; }
    int s1 = sum - v[n - 2];
    if (s1 >= x) { cout << 0; return; }
    int s2 = x - (sum - v[0] - v[n - 2]);
    if (s2 < v[n - 2]) { cout << s2; return; }
    cout << v[n - 2];



    if (n == 3 && x <= 100) {
      cout << 100 - x << endl;
      return;
      }
    int sum = 0;
    for (int i = 1; i < n - 2;i++) {
      sum += v[i];
      }
    if (sum >= x)cout << 0 << endl;
    int required = x - sum;
    if (required > v[0] && required < v[n - 2]) cout << required << endl;
    else cout << -1 << endl;
    }

  void racecar() {
    int n; cin >> n;
    string s;
    vector<string>v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    bool flag = false;
    for (int i = 0;i < n;i++) {
      for (int j = 0; j < n;j++) {
        if (i == j)continue;
        string sum = v[i] + v[j];
        string copy = sum;
        reverse(copy.begin(), copy.end());
        if (sum == copy) {
          flag = true;
          break;;
          }

        }
      if (flag) break;
      }
    if (flag)cout << "Yes" << endl;
    else cout << "NO" << endl;
    }

  void abs_string() {
    string s; cin >> s;
    int a = 0, b = 0, c = 0;
    for (int i = 0; i < s.size();i++) {
      if (s[i] == 'A')a++;
      else if (s[i] == 'B')b++;
      else c++;
      }
    if ((a == b + c) || (b == c + a) || (c == a + b))
      cout << "YES" << endl;
    else cout << "NO" << endl;

    }
  void two_gram() {
    int n; cin >> n;
    string s; cin >> s;

    int big = 0;
    string ans;
    for (int i = 0; i < n - 1; i++) { /// for n-1 --> last er age tar sathe last tw check korteci jonne n-1
      int count = 0;
      for (int j = 0; j < n - 1; j++) {  // same as
        if (s[j] == s[i] && s[j + 1] == s[i + 1]) {
          count++;
          }
        }
      if (count >= big) {
        big = count;
        ans = string(1, s[i]) + string(1, s[i + 1]);
        }
      }
    cout << ans << endl;

    }

  void two_grams() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int big = 0;
    string ans;

    for (int j = 0; j < n - 1; j++) {
      string temp = s.substr(j, 2);
      int count = 0;
      for (int i = 0; i < n - 1; i++) {
        if (s.substr(i, 2) == temp) {
          count++;
          }
        }
      if (count > big) {
        big = count;
        ans = temp;
        }
      }

    cout << ans << endl;
    }
  void matrix_rotation() {
    int a[4], b[4];
    for (int i = 0; i < 4; i++) {
      cin >> a[i];
      b[i] = a[i];
      }

    sort(b, b + 4);
    int low = b[0];
    int high = b[3];
    if ((a[0] == low && a[3] == high) || (a[1] == low && a[2] == high))
      cout << "yes" << endl;
    else if ((a[3] == low && a[0] == high) || (a[2] == low && a[1] == high))
      cout << "yes" << endl;
    else cout << "no" << endl;


    }

  void cunt_subs() {
    int n, m; cin >> n >> m;
    string x, s;
    cin >> x >> s;
    bool flag = false;
    for (int i = 0; i <= 5; i++) {
      if (x.find(s) != string::npos) {
        cout << i << endl;
        flag = true;int m = 0;
        break;
        }
      x += x;
      //x.append(x);
      }
    if (!flag)cout << -1 << endl;

    }


  int main()
    {
    fastio;
    //precomute_ele(); // our extreamly round number are very lite. so first we pregenerate this number the we itarate and count
    int t; cin >> t;
    while (t--)
      {

      //beautiful_sequence();
      //simple_design();
      //div7();
      //rudolf_tic();
      //extreamly_round();
      //good_weather();
      //drunk_alcoholic();
      //find_dirction();
      //cutoff();
      //racecar();
      //abs_string();
      //two_grams();
      //matrix_rotation();
      cunt_subs();
      }
    return 0;
    }