#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number whose factorial you want:";
    cin>>n;
    int fac = 1;
    for(int i = 2; i<=n; i++){
        fac *=i;
    }
    cout<<"the factorial: "<<fac;
}