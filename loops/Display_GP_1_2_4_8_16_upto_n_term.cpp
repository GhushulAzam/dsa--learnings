#include<bits/stdc++.h>
using namespace std;
int main(){
    //Display the gp 1,2,4,8,16... Upto n terms.
    int n;
    cout<<"Enter the value of n till whose GP term you want:";
    cin>> n;
    int a = 1;
    for(int i=1;i<=n;i++){
        cout<<a<<endl;
        a*=2;
    }
}