#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void map_basic() {
    pair<string, int>student = { "hasan",57 };
    cout << student.first << endl;
    cout << student.second << endl;

    // most use of map for frequence count
    vector<int>v = { 1,5,9,6,8,1,9,8,3,3 };
    map<int, int>freq;
    for (int i = 0;i < v.size();i++) {
        freq[v[i]]++;
        }

    for (pair<int, int>p : freq)
        cout << p.first << " " << p.second << endl;
    }

int main()
    {
    fastio;
    //adafriend();
    //poll();
    radio_staion();

    return 0;
    }
    