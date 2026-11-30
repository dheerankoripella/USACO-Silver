#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("pairup.in", "r", stdin);
    freopen("pairup.out", "w", stdout);

    int N;
    cin>>N;

    vector<pair<int, int>>all(N);
    for (int i = 0; i<N; i++){
        cin>>all[i].second>>all[i].first;
    }
    sort(all.begin(), all.end());

    int l = 0;
    int r = N-1;
    int maxSum = 0;
    int currSum = 0;
    while (l<r){
        currSum=all[l].first+all[r].first;
        maxSum = max(maxSum, currSum);
        if (all[l].second<all[r].second){
            all[r].second-=all[l].second;
            l++;
            continue;
        }
        if (all[l].second>all[r].second){
            all[l].second-=all[r].second;
            r--;
            continue;
        }
        if (all[l].second==all[r].second){
            r--;
            l++;
            continue;
        }
        
    }
    cout<<maxSum<<endl;
}