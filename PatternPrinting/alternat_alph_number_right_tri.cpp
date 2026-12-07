#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cout<<"Enter the rows:";
    cin>>m;
    for(int i=1; i<=m; i++){
        for(int j=1; j<=i;j++){
            if(i%2==0) cout<<char(64+j);
            else cout<<j;
        }
    cout<<endl;}
}
        // Enter the rows:5
        // 1
        // AB
        // 123
        // ABCD
        // 12345