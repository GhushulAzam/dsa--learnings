#include<bits/stdc++.h>
using namespace std;
int main(){
    //Print series 99,95,91,87.... Upto n Terms greater than 1.
    int a = 99;
    int n;
    cout<<"Enter the nth term till you want the AP:";
    cin>>n;
    for(int i=1;i<=n;i++) {
        cout<<a<<" ";
        a-=4;
    }
}