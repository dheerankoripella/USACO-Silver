#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    //SUBARRAY SUMS II ALL WORKED

    // int N, target;
    // cin>>N>>target;
    // map<long long, long long>nums;
    // long long sum = 0;
    // nums[0]=1;
    // long long cnt = 0;
    // for (int i = 0; i<N; i++){
    //     int curr;
    //     cin>>curr;

    //     sum+=curr;
    //     cnt+=nums[sum-target];
    //     nums[sum]++;
    // }

    // cout<<cnt<<endl;
    
    //Subarray Divisibility

    int N;
    cin>>N;

    vector<long long>prefixDiv(N+1);
    vector<int>original(N);

    for (int i = 0; i<N; i++){
        cin>>original[i];
        prefixDiv[i+1]=prefixDiv[i]+original[i];
        prefixDiv[i+1]=((prefixDiv[i+1]%N) + N) % N;
    }

    map<int, long long>all;
    long long cnt = 0;
    // all[0]=1;
    for (int i = 0; i<=N; i++){
        if(all[prefixDiv[i]]==0){
            all[prefixDiv[i]]++;
        }else{
            cnt+=all[prefixDiv[i]];
            all[prefixDiv[i]]++;
        }
    }
    cout<<cnt<<endl;

}