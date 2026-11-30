#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    
    vector<int>normal(N);
    map<int,int>all;
    for (int i = 0; i<N; i++){
        int num;
        cin>>num;
        all[i] = num;
        normal[i] = num;
    }
    sort(normal.begin(), normal.end());
    vector<ll>prefixSums(N+1);
    for (int i = 0; i<N; i++){
        prefixSums[i+1]=prefixSums[i]+normal[i];
    }

    int Q;
    cin>>Q;
    ll total = 0;
    for (int i = 1; i<=N; i++){
        total += 1LL*i*normal[i-1];
    }
    while (Q--){
        int posReplace, val;
        cin>>posReplace>>val;
        posReplace--;

        int l = 0;
        int r = N;
        ll mid = 0;
        while (l<r){
            mid = (l+r)/2;
            if (val<=normal[mid]){
                r = mid;
            }else{
                l = mid+1;
            }
        }
        auto it_new = lower_bound(normal.begin(), normal.end(), all[posReplace]);
        int new_idx = distance(normal.begin(), it_new);
        int finalPos = l;
        if (all[posReplace] < val){
            finalPos--;
        }
        // int post = prefixSums[new_idx];
        // int pre = prefixSums[finalPos];
        // int dep = all[posReplace]*new_idx;
        // int ONum = val*finalPos;




        int k = new_idx;
        ll ans = 1LL*total - 1LL*(k+1)*all[posReplace]+ 1LL*(finalPos+1)*val;

        if (finalPos > k){
            ans -= prefixSums[finalPos+1] - prefixSums[k+1];
        }
        else if (finalPos < k){
            ans += prefixSums[k] - prefixSums[finalPos];
        }
        // cout<<total-dep+ONum+(post-pre)<<endl;
        cout<<ans<<endl;
    }
}