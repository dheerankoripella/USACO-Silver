#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, K;
    cin>>N>>K;

    vector<int>nums(N);
    for (int i = 0; i<N; i++){
        cin>>nums[i];
    }

    deque<int>all;
    vector<int>allMins;
    for (int i = 0; i<N; i++){
        if (all.size()==0){
            all.push_back(i);
            continue;
        }
        for (int j = i; j>=0; j--){
            if (nums[i]<nums[all.back()]){
                all.pop_back();
            }else{
                break;
            }
            if (all.size()==0){break;}
        }
        all.push_back(i);
        if (i>=K-1){
            if (all.front()<i+1-K){ // pos 0 > 6-5
                all.pop_front();
            }
            allMins.push_back(nums[all.front()]);
        }else{
            continue;
        }
        
    }
    allMins.push_back(all.front());

    all.clear();
    vector<int>allMax;
    for (int i = 0; i<N; i++){
        if (all.size()==0){
            all.push_back(i);
            continue;
        }
        for (int j = i; j>=0; j--){
            if (nums[i]>nums[all.back()]){
                all.pop_back();
            }else{
                break;
            }
            if (all.size()==0){break;}
        }
        all.push_back(i);
        if (i>=K-1){
            if (all.front()<i+1-K){ // pos 0 > 6-5
                all.pop_front();
            }
            allMax.push_back(nums[all.front()]);
        }else{
            continue;
        }
        
    }
    allMax.push_back(all.front());
    for (int i = 0; i<N-K+1; i++){
        if (i == N-K){
            cout<<allMax[i]-allMins[i];
            break;
        }
        cout<<allMax[i]-allMins[i]<<" ";

    }
}
