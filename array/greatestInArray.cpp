#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,58,62,35,100};
    int len = sizeof(marks)/4;
    int n = marks[0];
    for(int i =1 ; i<=len-1; i++){
        if(n <= marks[i]) n=marks[i];    
    }
    cout<<"The biggest number in array is:"<<n;
}