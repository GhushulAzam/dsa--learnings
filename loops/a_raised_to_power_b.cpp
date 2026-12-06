#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,exp=1;
    cout<<"enter the base:";
    cin>>a;
    cout<<"enter the exponent power:";
    cin>>b;
    if(a == 1) cout<< "1";
    else if(a==0 and b==0) cout<<"indeterminate form.";
    else if(b==0) cout<<"1";
    else{
        for(int i=1;i<=b;i++){
            exp *= a;}
    cout<< exp;}
    
}