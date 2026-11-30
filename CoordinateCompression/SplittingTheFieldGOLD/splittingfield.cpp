#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    
    freopen("split.in", "r", stdin);
    freopen("split.out", "w", stdout);

    int N;
    cin>>N;

    vector<pair<int, int>>allNums(N);

    for (int i = 0; i<N; i++){
        cin>>allNums[i].first>>allNums[i].second;
    }

    sort(allNums.begin(), allNums.end());

    vector<ll>prefixFirst(N+1, 0);
    int minX = allNums[0].first;
    int maxX = allNums[0].first;
    int minY = allNums[0].second;
    int maxY= allNums[0].second;

    for (int i = 1; i<N; i++){
        minX = min(allNums[i].first, minX);
        maxX = max(allNums[i].first, maxX);

        minY = min(allNums[i].second, minY);
        maxY = max(allNums[i].second, maxY);

        prefixFirst[i]=(ll)(maxX-minX)*(maxY-minY);
    }


    vector<ll>prefixSecond(N+1, 0);
    int SminX = allNums[N-1].first;
    int SmaxX = allNums[N-1].first;
    int SminY = allNums[N-1].second;
    int SmaxY= allNums[N-1].second;
    for (int i = N-2; i>=0; i--){
        SminX = min(allNums[i].first, SminX);
        SmaxX = max(allNums[i].first, SmaxX);

        SminY = min(allNums[i].second, SminY);
        SmaxY = max(allNums[i].second, SmaxY);

        prefixSecond[i]=(ll)(SmaxX-SminX)*(SmaxY-SminY);
    }

    ll finalMin = LLONG_MAX;
    int R = N-1;
    for (int L = 0; L<N-1; L++){
        finalMin = min(prefixFirst[L]+prefixSecond[L+1], finalMin);
    }

///////////////////////////////////////////////////////////////////////////////////////////////
    for (int i = 0; i<N; i++){
        swap(allNums[i].first, allNums[i].second);
    }
    sort(allNums.begin(), allNums.end());
    prefixFirst.assign(N+1, 0);
    minX = allNums[0].first;
    maxX = allNums[0].first;
    minY = allNums[0].second;
    maxY= allNums[0].second;

    for (int i = 1; i<N; i++){
        minX = min(allNums[i].first, minX);
        maxX = max(allNums[i].first, maxX);

        minY = min(allNums[i].second, minY);
        maxY = max(allNums[i].second, maxY);

        prefixFirst[i]=(ll)(maxX-minX)*(maxY-minY);
    }


    prefixSecond.assign(N+1, 0);
    SminX = allNums[N-1].first;
    SmaxX = allNums[N-1].first;
    SminY = allNums[N-1].second;
    SmaxY= allNums[N-1].second;
    for (int i = N-2; i>=0; i--){
        SminX = min(allNums[i].first, SminX);
        SmaxX = max(allNums[i].first, SmaxX);

        SminY = min(allNums[i].second, SminY);
        SmaxY = max(allNums[i].second, SmaxY);

        prefixSecond[i]=(ll)(SmaxX-SminX)*(SmaxY-SminY);
    }

    ll finalMinO = LLONG_MAX;
    R = N-1;
    for (int L = 0; L<N-1; L++){
        finalMinO = min(prefixFirst[L]+prefixSecond[L+1], finalMinO);
    }
    finalMin = min(finalMin, finalMinO);


    ll fullTotal = (ll)(SmaxY-SminY)*(SmaxX-SminX);
    cout<<fullTotal-finalMin<<endl;
}