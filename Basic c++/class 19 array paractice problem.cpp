#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

// void diagonal(){
//      /// substract of summation of parimary and secondary diagonal of 2d array
//      int n; cin>>n;
//      int a[n][n];
//      for(int i= 0; i<n; i++){
//          for(int j= 0; j<n; j++){
//              cin>>a[i][j];
//          }
//      } 
//      int sum1= 0,sum2=0;
//      for(int i= 0; i<n; i++){ /// primary diagonal
//          sum1+=a[i][i];
//      }
//      for(int i= 0,j=n-1; i<n; i++,j--){ // secondary diagonal
//          sum2+=a[i][j];
//      }
//      cout<<abs(sum2-sum1)<<endl;
// }

void grid_arr(){
    int h,w,count =0; cin>>h>>w;
     char a[h][w];

     /*char temp; // for new line charter porblem er jonne neya
     cin>>temp;*/
     for(int i= 0; i<h; i++){
         for(int j= 0; j<w; j++){
             cin>>a[i][j];
             if(a[i][j]=='#') count++;
         }
         //cin>>temp;
     }
     cout<<count<<endl; 
     for(int i= 0; i<h; i++){
        for(int j= 0; j<w; j++){
                cout<<a[i][j];
                 }
                 cout<<endl;
             } 
}

int main()
{
    fastio;
    //diagonal();
    grid_arr();
    return 0;
}