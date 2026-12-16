#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr = {10,20,33,40,50,60,70};
    int i = 0;
    int j = arr.size()- 1;
    // while(i<j){
    //     int temp = arr[i];
    //     arr[i] = arr[j];             //less efficient than the below.
    //     arr[j]  = temp;
    //     i++;
    //     j--;
    // }
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    for(int i = 0; i<=arr.size()-1; i++){
        cout<<arr[i]<<" ";
    }
}