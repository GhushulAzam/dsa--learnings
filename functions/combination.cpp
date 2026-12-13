#include<bits/stdc++.h>
using namespace std;
int fac(int n){
    int f =1;
    for(int i=1; i<=n;i++){
        f *= i;}
        return f;
    
}
int main(){
    int n,r;
    cout<<"enter the value of n:";
    cin>>n;
    cout<<"enter the value of r:";
    cin>>r;
    int ncr = fac(n)/(fac(r)*fac(n-r));
    cout<<ncr<<endl;
}