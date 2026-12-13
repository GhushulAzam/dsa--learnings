#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,58,62,35};
    int len = sizeof(marks)/4;
    int sum = 0;
    for(int i =0; i<=len-1; i++){
        sum+= marks[i];
    }
    cout<<"The sum of array is:"<<sum;
}