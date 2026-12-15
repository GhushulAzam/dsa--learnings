#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,58,62,35,100};
    int len = sizeof(marks)/4;
    int n = INT_MIN;
    int sn =INT_MIN;
    for(int i =0 ; i<=len-1; i++){
        if(n <= marks[i]) n=marks[i];  
    }
    for(int i =0; i<=len-1; i++){
        if(sn<=marks[i] and marks[i]!=n) sn = marks[i];
    }
    cout<<"The biggest number in array is:"<<n<<endl;
    cout<<"The second biggest number in array is:"<<sn;
}