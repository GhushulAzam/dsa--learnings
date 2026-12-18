#include<bits/stdc++.h>
using namespace std;
    vector<int> plusOne(vector<int>& arr) {
        long long num=0;
        int n= arr.size();
        for(int i =0; i<n;i++){
            num = num*10 + arr[i];
        }
        num+= 1;
        int a = num;                            //this method is unsufficient, only able to solve
        int dig =0;                             // 63 cases out of 115.
        while(a>0){
            a/= 10;
            dig++;
        }
        vector<int> arr1(dig);
        for(int i=dig-1; i>=0;i--){
            arr1[i] = num%10;
            num/= 10;
        }
    return arr1;}
int main(){

}