#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,cnt=0;
    cout<<"Enter a number:";
    cin>>n;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i == 0) cout<<i<<" ";
    }
}