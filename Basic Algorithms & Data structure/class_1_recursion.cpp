#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int n, arr[15];
vector<int>current_subset;

void gen(int indx) { // generate the all pair of subset
    if (indx == n) {  // base case
        for (auto x : current_subset)
            cout << x << " ";
        cout << endl;
        return;
        }
    // don't take
    gen(indx + 1);
    // take
    current_subset.push_back(arr[indx]);
    gen(indx + 1);
    current_subset.pop_back();

    }
int a_power_b(int a, int b) {
    if (b == 0) return 1; // base
    int result = a * a_power_b(a, b - 1);
    return result;

    }
int binary_exponen(int a, int b) {
    if (b == 0) return 1;
    int result;
    if (b % 2 == 0) { // 2^16 = 2^8 * 2^8
        int temp = binary_exponen(a, b / 2);
        result = temp * temp;
        }
    else { // 2^7 = 2^6 * 2^1
        result = a * binary_exponen(a, b - 1);
        }
    return result;
    }
void reverse_digit(int a) {
    if (a == 0) return;
    cout << a % 10 << endl;
    reverse_digit(a / 10);
    }

void digit(int a) {
    if (a == 0) return;
    digit(a / 10);
    cout << a % 10 << endl;
    }
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;
    int result = fibonacci(n - 1) + fibonacci(n - 2);
    return result;
    }
int fact(int n) {
    if (n == 1)return 1;
    return n * fact(n - 1);
    }

int main() {
    // all pair of subset-------------
    // cin >> n;
    // for (int i = 0;i < n;i++)
    //     cin >> arr[i];
    // gen(0);

    // a power b---------------
    // int a, b; cin >> a >> b;
    // //cout << a_power_b(a, b) << endl;
    // cout << binary_exponen(a, b) << endl;

    // print all digit of a number
    // int n; cin >> n;
    // digit(n);
    ///fibonacci serise----------------
    int n; cin >> n;
    for (int i = 0;i < n;i++) {
        cout << fibonacci(i) << " ";
        }
    cout << endl;
    cout << "factorial of " << n << ": " << fact(n);


    return 0;
    }