#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

/*
void farryp(){
    int n; cin>>n;
    int a[4*n-1] , freq[4*n+1] = {};
    
    for(int i= 1; i<4*n; i++){
      cin>>a[i];
      freq[a[i]]++;
    }
    for(int i= 1; i<=n; i++){
      if(freq[i]<4){
        cout<<i<<endl;
        break;
      } 
    } 
}*/
void doubleclick(){
  int n,d; 
  cin>>n>>d;
  int a[n+1];
  for(int i= 0; i<n; i++){
    cin>>a[i];
    }
  for(int i= 0; i<n-1; i++){
    if((a[i+1]-a[i])<=d){
      cout<<a[i+1]<<endl;
      return;
    }
  }
   cout<<-1<<endl;
}


int main()
{
    fastio;

    //farryp(); 
    doubleclick();
    
    return 0;
}