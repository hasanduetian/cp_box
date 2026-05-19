
#include <iostream>
using namespace std;

int main()
{
    int n; cin>>n;

    /// piramid----------------------------------------------
    for (int i = 1; i<=n; i++){
        
        int y = n-i;
        for(int j =1; j<=y; j++) //for space 
            cout<<" "; 

        int x =  2*i-1;
        for(int j= 1; j<=x; j++)
            cout<<"*";
        cout<<endl;
    }
    // inverse piramid
    for (int i = n-1; i>=0; i--){
        
        int y = n-i;
        for(int j =1; j<=y; j++) //for space 
            cout<<" "; 
            
        int x =  2*i-1;
        for(int j= 1; j<=x; j++)
            cout<<"*";
        cout<<endl;
    }


//// space piramid ------------------------------------------
    for (int i = 1; i<=n; i++){
        
        int y = n-i;
        for(int j =1; j<=y; j++) //for space 
            cout<<" "; 

        int x =  2*i-1;
        for(int j= 1; j<=x; j++){
            if(j==1 || j==x)cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
    // inverse piramid
    for (int i = n-1; i>=0; i--){
        
        int y = n-i;
        for(int j =1; j<=y; j++) //for space 
            cout<<" "; 
            
        int x =  2*i-1;
        for(int j= 1; j<=x; j++){
            if(j==1 || j==x)cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
    /// half space triangle --------------------------------
    for (int i = 1; i<=n; i++){
        
        int y = n-i;
        for(int j =1; j<=y; j++) //for space 
            cout<<" "; 

        int x =  2*i-1;
        for(int j= 1; j<=x; j++){
            if(j==1 || j==x ||i==n)cout<<"*";
            else cout<<" ";
        }
        
        cout<<endl;
    }
    return 0;
}