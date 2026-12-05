#include<bits/stdc++.h>
using namespace std;
int main(){
    //Take n as input and print the series: 1,n,2,n-1,3,n-2,4,n-3.....
    cout<<"enter the number till whose you want the series:";
    int n;
    cin>>n;
    int a = n+1;
    for(int i =1;i<=n;i++){
        cout<<i<<endl;
        cout<<a-i<<endl;
    }
}