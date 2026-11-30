#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    int N, K;
    cin>>N>>K;

    vector<int>all(N);
    for (int i = 0; i<N; i++){
        cin>>all[i];
    }
    sort(all.begin(), all.end());

    int r = 0;
    vector<int>works(N, 0);
    for (int l = 0; l<N; l++){
        while (r<N && all[r]-all[l]<=K){           
            r++;
        }
        works[l]=r-l;
        
    }
    vector<int>suffix(N+1, 0);
    for (int i = N-1; i>=0; i--){
        suffix[i]=max(suffix[i+1], works[i]);
    }
    
    int maxNum = 0;
    for (int i = 0; i<N; i++){
        maxNum = max(maxNum, works[i]+suffix[i+works[i]]);
    }
    cout<<maxNum<<endl;



}