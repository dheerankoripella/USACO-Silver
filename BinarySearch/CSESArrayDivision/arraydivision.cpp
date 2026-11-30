#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, K;
    cin>>N>>K;

    vector<long long>nums(N);
    long long R = 0;
    long long L = 0;
    for (int i = 0; i<N; i++){
        cin>>nums[i];
        R+=nums[i];
        L = max(L, nums[i]);
    }
    
    while (L<R){
        long long mid = (L+R)/2;
        long long total = 0;
        long long cnt = 1;
        for (int i = 0; i<N; i++){
            total+=nums[i];
            if (total>mid){
                total = nums[i];
                cnt++;
            }
        }
        if (cnt<=K){
            R = mid;
        }else{
            L = mid+1;
        }
    }
    cout<<L<<endl;
    
}