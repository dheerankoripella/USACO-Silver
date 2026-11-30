#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    vector<int>nums(N);
    for (int i = 0; i<=N; i++){
        cin>>nums[i];
    }

    stack<pair<int, int>>all;
    vector<int>finalV(N);
    for (int i = 0; i<=N; i++){
        while (all.size()>0){
            if (nums[i]<=all.top().first){
                finalV[all.top().second]=i;
                all.pop();
            }else{
                break;
            }
        }
        if (nums[i]<nums[i+1]){
            all.push({nums[i], i});
        }

    }
    int last = 0;
    for (int i = N; i>=0; i--){
        if (finalV[i]!=0){
            last = i;
            break;
        }
    }
    for (int i = 0; i<N; i++){
        if (finalV[i]!=0){
            cout<<finalV[i]<<((i!=last) ? " " : "");
        }
        
    }
}