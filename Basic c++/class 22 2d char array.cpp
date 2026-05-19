#include<bits/stdc++.h>
using namespace std;

// void chassboard(){
//     // print the chass bord element "*" position adcoder 
//     char s[8][9]; // 1 for null char
//     for(int i =0; i<8; i++)
//         scanf("%s",s[i]); // we cal also use gets    
    
//         int r,c;
//         for(int i =0; i<8; i++){
//             for(int j=0; j<8; j++){
//                 if(s[i][j]=='*'){
//                     r = i ; c = j;
//                     break;
//                 }
//             }
//         }
//         cout<<(char)(c+97)<<8-r<<endl;/// remember this line 

// }

// void missingel(){ //// find the missing element in the array
//     char s[3][4];// extara 1 for null char
//     for(int i=0; i<3;i++){
//         scanf("%s",s[i]);
//     }
//     int freq[3] ={};
//     for(int i=0; i<3; i++){
//         for(int j =0; j<3; j++){
//             if(s[i][j]!='?'){
//                 int indx = s[i][j]-65;
//                 freq[indx]++;
//             }
//         }
//     }
//     // for(int i = 0; i<3; i++){
//         //     if(freq[i]<3)
//         //         cout<<char(i+65)<<endl;
//         // }
//         if(freq[0]==2)cout<<"A"<<endl;
//         else if(freq[1]==2)cout<<"B"<<endl;
//         else cout<<"C"<<endl;
//     }
    

int main()
{   
    int point [10][10] = {
        {1,1,1,1,1,1,1,1,1,1},
        {1,2,2,2,2,2,2,2,2,1},
        {1,2,3,3,3,3,3,3,2,1},
        {1,2,3,4,4,4,4,3,2,1},
        {1,2,3,4,5,5,4,3,2,1},
        {1,2,3,4,5,5,4,3,2,1},
        {1,2,3,4,4,4,4,3,2,1},
        {1,2,3,3,3,3,3,3,2,1},
        {1,2,2,2,2,2,2,2,2,1},
        {1,1,1,1,1,1,1,1,1,1},
    };

    int t; cin>>t;
    while (t--)
    {

        char s [10][11];
        for(int i=0; i<10; i++){
            scanf("%s",s[i]);
        }
        int sum =0;
        for(int i=0; i<10; i++){
            for(int j =0; j<10; j++){
                if(s[i][j]=='X'){
                    sum += point[i][j];
                }
            }
        }
        cout<<sum<<endl;
    }
    

    
    return 0;
}