#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[][4] = {{9,4,18,4},{6,1,1,5},{2,2,3,6}};
    int a =0;
    int b =0;
    int c =0;
    for(int i =0; i<3; i++){
        for(int j=0; j<4; j++){
            if(i+1==1) a+= arr[i][j];
            else if(i+1==2) b+= arr[i][j];
            else c+= arr[i][j];
        }
    }
    int res = max(a, max(b,c));
    if(res==a) cout<<"The sum of Row 1 is maximum.";
    else if(res==b) cout<<"The sum of Row 2 is maximum.";
    else cout<<"The sum of Row 3 is maximum.";
    cout<<" "<<res;
}