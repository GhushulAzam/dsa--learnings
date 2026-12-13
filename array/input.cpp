#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; 
    cout<<"enter the length of array:";
    cin>>n;
    int arr[n];
    int len = sizeof(arr)/4;
    for(int i = 0; i<=n-1; i++){
        cout<<"enter the "<<i<<" element";
        cin>>arr[i];
    }
    cout<<"Elements of the arrays are:";
    for(int i =0; i<=n-1; i++){
        cout<<arr[i]<<" ";
    }
}
// int arr[10]; this gives an array with 10 spaces with garbage values
//int arr[10] = {}; all 10 elements are 0.
//int arr[5] = {5,3,74} on printing arr:  5 3 74 0 0