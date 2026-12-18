#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    void sortInWave(vector<int>& arr) {
        int n = (arr.size()/2)-1;
        for(int i =0; i<=n; i++){
            swap(arr[2*i], arr[2*i+1]);
        }
        
    }
};
