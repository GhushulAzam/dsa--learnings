#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,58,62,35};
    int len = sizeof(marks)/4;
    long long pro = 1;
    for(int i =0; i<=len-1; i++){
        pro*= marks[i];
    }
    cout<<"The product of array is:"<<pro;
}