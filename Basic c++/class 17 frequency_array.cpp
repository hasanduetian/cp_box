#include<bits/stdc++.h>
using namespace std;

void frequency_array(){
    int a[100]; 
    int freq[101]={},n; cin>>n;
    for(int i= 0; i<n; i++){
      cin>>a[i];
      freq[a[i]]++;
    }

    for(int i= 0; i<n; i++)
      cout<<freq[i]<<" ";

}

int main()  
{
      int n,k;
      cin>>n>>k;
    
      int a[n];
        for(int i= 0; i<n; i++)
            cin>>a[i];
   
          
          for(int i= n-k; i<=n-1; i++){
           cout<<a[i]<<" ";
          }

          for(int i= 0; i<=n-k-1; i++)
            cout<< a[i]<<" ";
           frequency_array();

         


         
    return 0;
}