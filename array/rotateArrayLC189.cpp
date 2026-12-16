#include<bits/stdc++.h>
using namespace std;
void reverse(vector<int>& arr, int i, int j){
    while(i<j){
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}
void rotate(vector<int>& nums, int k){
    k%= nums.size();
    reverse(nums, 0, nums.size());
    reverse(nums, 0, k-1);
    reverse(nums, k,nums.size()-1);
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    rotate(arr, 3);
    for(int i =0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
}