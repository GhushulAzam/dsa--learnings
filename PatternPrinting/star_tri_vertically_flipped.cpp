#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cout<<"Enter the side:";
    cin>>m;
    for(int i =1; i<=m; i++){
        for(int j =1; j<=m; j++){
            if(j>0 and j<=m-i) cout<<" ";
            else cout<< "*";
        }
    cout<<endl;}
}