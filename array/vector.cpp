#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr(5, 786);
    for(int i = 0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    arr.push_back(5); //Add an element to the last of array.
    arr.push_back(6); //Add an element to the last of array.
    arr.pop_back(); //Remove the last element.
    arr.push_back(7);//Add an element to the last of array.
    for(int i = 0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
}