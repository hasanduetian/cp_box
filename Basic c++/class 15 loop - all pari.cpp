#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
{
    fastio;
    /// 2 nested loop --- all unique pair sotest path 
     int n; cin>>n;
//     for (int i = 1; i<=n; i++){  
//         for  (int j = i+1; j<=n; j++){ 
//             //if(i==j|| i>j) continue;
//             cout<<"("<<i << j<<")";
//         }
//     }
//     cout<<endl;
// // 3 nested loop---all unique pair sortest path
//     for (int k =1; k<=n; k++){
//         for (int i = k+1; i<=n; i++){  
//             for  (int j = i+1; j<=n; j++){ 
//             //if(i==j|| i>j) continue;
//             cout<<"("<<k <<i << j<<") , ";
//         }
//     }
// }

//pithagorias tiplet
for (int k =1; k<=n; k++){
    for (int i = k+1; i<=n; i++){  
        for  (int j = i+1; j<=n; j++){ 
        if(k*k + i*i == j*j)
            cout<<"("<<k <<" "<<i <<" "<< j<<") , ";
        }
        
    }
}
cout<<endl;
    return 0;
}