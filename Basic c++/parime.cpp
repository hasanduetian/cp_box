#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void fileio(){
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}
int main()
{
    fastio;
    fileio();
    int n; cin>>n;
    for(int i =2; i<=n; i++){
        int flag = 1;
        for(int j= 2; j<i; j++){
            if(i%j==0) flag = 0;

        }
        if(flag) cout<<"prime = "<<i<<endl;
    }
    return 0;
}
