#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,58,62,35};
    int len = sizeof(marks)/4;
    int s;
    cout<<"enter the searchable integer:";
    cin>>s;
    bool ser = false;
    for(int i =0; i<=len-1; i++){
        if (s == marks[i]){
            ser = true;
            break;
        }
       }
       if(ser == true) cout<<"the element is present in the array";
       else cout<<"The element is not present.";
}