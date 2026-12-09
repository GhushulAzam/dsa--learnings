#include<bits/stdc++.h>
using namespace std; 
int main(){
    int n;
    cout<<"enter the rows:";
    cin>>n;
    for(int i=1; i<=n; i++){
        if(i==1){
            for(int j=1; j<=2*n-1; j++){
                cout<<"*";
            }}
        else{
            // star
            for(int j=1; j<=n-i+1;j++){
                cout<<"*";
            }
            // space
            for(int j=1; j<=2*(i-1)-1; j++){
                cout<<" ";
            }
             // star
            for(int j=1; j<=n-i+1;j++){
                cout<<"*";
            }}
    cout<<endl;}
}