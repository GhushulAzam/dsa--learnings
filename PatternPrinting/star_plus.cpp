#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cout<<"Enter only odd rows:";
    cin>>m;
    int n= m/2+1;
    for(int i=1; i<=m;i++){
        if(i==n){
            for(int j=1; j<=m; j++){
                cout<<"*";
            }
        }
        else{
            for(int j=1; j<=m;j++){
                if(j==n) cout<<"*";
                else cout<<" ";
            }
        }
    cout<< endl;}
}