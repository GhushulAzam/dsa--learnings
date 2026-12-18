#include<bits/stdc++.h>
using namespace std; 
int main(){
    int arr[][4] = {{9,4,8,4},{6,1,1,51},{2,2,3,6}};
    int m = sizeof(arr)/4;
    int n = sizeof(arr[0])/4;
    int row1 =arr[0][0];
    int row2 =arr[1][0];
    int row3 = arr[2][0];
    for(int i =0; i<m; i++){
        for(int j =0; j<n; j++){
            if(i==0){
                if(row1<= arr[i][j]) row1 = arr[i][j];
            }
            if(i==1){
                if(row2<= arr[i][j]) row2 = arr[i][j];
            }
            if(i==2){
                if(row3<= arr[i][j]) row3 = arr[i][j];
            }
        }
    }
    int f = min(row1, min(row2,row3));
    if(row1==f) cout<<"row 1 has has the min element out of their max element row wise.";
    else if(row2==f) cout<<"row 2 has has the min element out of their max element row wise.";
    else cout<<"row 3 has has the min element out of their max element row wise.";
    cout<<row1<<" "<<row2<<" "<<row3<<" ";
}