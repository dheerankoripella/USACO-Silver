#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("reststops.in", "r", stdin);
    freopen("reststops.out", "w", stdout);


    int L, N, rF, rB;
    cin>>L>>N>>rF>>rB;

    vector<vector<int>>all(N, vector<int>(2));

    for (int i = 0; i<N; i++){
        for (int j = 0; j<2; j++){
            cin>>all[i][j];
        }
    }
    sort(all.begin(), all.end());
    vector<int>suffixSum(N, 0);
    suffixSum[N-1]=all[N-1][1];
    for (int i = N-2; i>=0; i--){
        suffixSum[i]=max(suffixSum[i+1], all[i][1]);
    }

    // int bTime = 0;
    // int fTime = 0;
    // int bPoints = 0;
    // int last = 0;
    // for (int i = 0; i<N; i++){
    //     int diff = all[i][0]-last;
    //     if (suffixSum[i]==all[i][1]){
    //         bTime += rB* diff;
    //         fTime += rF* diff;

    //         int extra = fTime-bTime;
    //         bPoints += extra*all[i][1];
    //         // bTime-=extra%all[i][1];
    //         bTime+=extra;
    //         last = all[i][0];

    //     }
    // }


    long long bPoints = 0;
    int last = 0;

    for (int i = 0; i < N; i++){
        if (all[i][1] == suffixSum[i]){
            int diff = all[i][0] - last;
            bPoints += 1LL * (rF-rB) * diff * all[i][1];
            last = all[i][0];
        }
    }

    cout << bPoints << endl;

}