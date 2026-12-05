#include<bits/stdc++.h>
using namespace std;
int main(){
    //Wap to check if given no is prime or not.
    cout<<"enter the number who you want check:";
    int n;
    cin>>n;
    int cnt = 0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i == 0){
            cnt++;
        }}
    cout<<cnt<<endl;
    if(cnt>=2) cout<<"The number is composite.";
    else cout<<"The number is prime.";
}