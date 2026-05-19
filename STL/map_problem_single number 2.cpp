#include<bits/stdc++.h>
using namespace std;

// ip=[2,2,3,2]// protek elemet 3 bar kore tahkbe shudu akta single elemet thakbe seta print korte hobe
//op=3

int main(){
    int n; cin>>n;

    vector<int> v;
     for(int i=0;i<n;i++){
        int val; cin>>val;
        v.push_back(val);
    }

    map<int,int>mp;
    int ans;
    for(int i=0;i<v.size();i++){
        int x=v[i];
        mp[x]++;
    }
    for(auto it: mp){
        int x=it.first;
        int y=it.second;
        if(y!=3){
         ans=x;
         break;}
    }
    cout<<"the single element is : "<<ans;

    return 0;
}
