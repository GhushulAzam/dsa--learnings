#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(i<j) cout<<i;
            else cout<<j;
        }
        for(int j= n-1; j>=1; j--){
             if(i<j) cout<<i;
            else cout<<j;
        }
    cout<<endl;}

    for(int i=n-1; i>=1; i--){
        for(int j=1; j<=n; j++){
            if(i<j) cout<<i;
            else cout<<j;
        }
        for(int j= n-1; j>=1; j--){
             if(i<j) cout<<i;
            else cout<<j;
        }
    cout<<endl;}
}
