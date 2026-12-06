#include<bits/stdc++.h>
using namespace std;
int main(){
    //Wap to check if given no is prime or not.
    // **Prime vs. Composite (Looping from `1` to `√n`):**
    // Prime (`n > 1`): Only divisible by `1` and itself.
    //          Since we check factors up to `√n` (ignoring `n` itself), 
    //          a prime has **only `1` factor** in this range.
    //Composite: Has more than 2 total factors (meaning at least one factor 
    //         besides `1` and `n`).When checking up to `√n`, it will have **2
    //          or more factors** (or at least 1 factor `> 1` before `n`).
    cout<<"enter the number who you want check:";
    int n;
    cin>>n;
    int cnt = 0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i == 0){
            cnt++;
        }}
    cout<<cnt<<endl;
    if(cnt>=2) cout<<"The number is composite.";
    else cout<<"The number is prime.";
}