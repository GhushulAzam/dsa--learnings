        //******
        //*    *
        //*    *
        //*    *
        //******
#include<bits/stdc++.h>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the rows:";
    cin>>m;
    cout<<"Enter the columns:";
    cin>>n;
    for(int i=1; i<=m; i++){
        if(i==1 or i==m){
            for(int j=1;j<=n; j++){
                cout<<"*";
            }
        }
        else{
            for(int j=1; j<=n; j++){
                if(j==1 or j==n) cout<<"*";
                else cout<<" ";
            }
        }
    cout<<endl;}
}