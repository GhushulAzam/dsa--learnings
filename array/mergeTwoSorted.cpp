#include<bits/stdc++.h>
using namespace std;
void mergeTwoSorted(vector<int> arr1,vector<int> arr2){
    int n1 = arr1.size();
    int n2 = arr2.size();
    vector<int> arr3(n1+n2);
    int i=0,j=0, k=0;
    while(i<n1 and j<n2){
        if(arr1[i]<arr2[j]){
            arr3[k] = arr1[i];
            i++;
            k++;
        }
        else{
            arr3[k] = arr2[j];
            j++;
            k++;
        }
    }
    while(j<n2) {
        arr3[k] = arr2[j];
        k++;
        j++;}
    while(i<n1) {
        arr3[k] = arr1[i];
        k++;
        i++;}
        
    for(int i =0; i<n1+n2; i++){
        cout<< arr3[i]<<" ";
    }    
}
int main(){
    vector<int> arr1 = {10,20,40,70,90,100};
    vector<int> arr2 = {30,50,60,80};
    mergeTwoSorted(arr1,arr2);
}