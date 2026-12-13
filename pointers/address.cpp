#include<bits/stdc++.h>
using namespace std;
int main(){
    int a =5;
    int* ptr = &a; //This makes the ptr address same as that of a's address.
    cout<<&a<<endl; //0x61ff0c
    cout<<ptr<<endl;//0x61ff0c
    cout<<&ptr<<endl; //0x61ff08
}