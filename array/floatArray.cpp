#include<bits/stdc++.h>
using namespace std;
int main(){
    float arr[] = {7.89,5.78,6.35,8.89,9.35,3.16,68.24,};
    //cout<<size(arr)<<endl; giving error, can be used in c++ 17  or above version.
    cout<<sizeof(arr)<<endl; //gives the bytes data occupied by the arr.
    cout<<sizeof(arr)/4<<endl; //each arr occupies 4 bytes so by dividing it by 4, 
                            //we get the number of element in the data.
}