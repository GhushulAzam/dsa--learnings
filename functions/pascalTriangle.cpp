#include<bits/stdc++.h>
using namespace std;
int fac(int n){
    int f =1;
    for(int i=1; i<=n;i++){
        f *= i;}
        return f;
}
int ncr(int n,int r){
    int nr = fac(n)/(fac(r)*fac(n-r));
    return nr;
}
    
int main(){
    int n,r;
    cout<<"enter the value of n:";
    cin>>n;
    for(int i = 0; i<= n; i++){
        for(int j=0; j<= n-i+1; j++){
            cout<<" ";
        }
        for(int j =0; j<=i; j++){
        cout<<ncr(i,j)<<" ";
        }
    cout<<endl;}
}