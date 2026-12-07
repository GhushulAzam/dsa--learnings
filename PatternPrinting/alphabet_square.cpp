#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cout<<"Enter the rows:";
    cin>>m;
    for(int i=1;i<=m;i++){
        for(int j=65;j<= 65-1+m;j++){
            cout<<char(j);
        }
        cout<<endl;
    }
}