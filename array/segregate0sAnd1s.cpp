#include<bits/stdc++.h>
using namespace std;
void print(vector<int> arr){
    for(int i =0; i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
}
void count0and1(vector<int>& arr, int& zero, int& one){
    for(int i = 0; i< arr.size(); i++){
        if(arr[i]==0) zero++;
        else one++;
    }
}
void segregate0and1(vector<int>& arr){
    int zero=0, one = 0;
    count0and1(arr, zero, one);
    for(int i =0; i<zero; i++){
        arr[i] = 0;
    }
    for(int i = zero; i<arr.size(); i++){
        arr[i] = 1;
    }
}
void segregate01(vector<int>& arr){
    int i=0, j = arr.size() - 1;
    while(i<j){
        if(arr[i]==0) i++;
        else if(arr[j]==1) j--;
        else if(arr[i]==1 and arr[j]==0){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
   
}
int main(){
    vector<int> arr = {0,1,0,1,0,0,1,1,1,0};
    vector<int> arr1 = {0,1,0,1,0,0,1,1,1,1,1,0,1,0,1,0,1,0,1,0,0,0,0,0};
    segregate0and1(arr);
    print(arr);
    cout<<endl;
    segregate0and1(arr1);
    print(arr1);
}