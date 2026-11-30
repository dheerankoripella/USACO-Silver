#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll>prefix;
vector<vector<ll>>all;
vector<ll>original;

ll prefixFunction(int l, int r){
    return prefix[r+1]-prefix[l];
}
ll solve (int l, int r){
    if (l == r){
        return original[l];
    }
    if (all[l][r] != -1){
        return all[l][r];
    }
    
    ll total = prefixFunction(l, r);
    return all[l][r] = total - min(solve(l+1, r), solve(l, r-1));
    
}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, C;
    cin>>N>>C;

    all = vector<vector<ll>>(1005, vector<ll>(1005, -1));
    original = vector<ll>(N);
    prefix = vector<ll>(N+1, 0);
    for (int i = 0; i<N; i++){
        cin>>original[i];
        prefix[i+1]=prefix[i]+original[i];
    }
    
    ll bessie = solve(0, N-1);
    if (C==1){
        cout<<bessie<<endl;
    }else{
        cout<<prefix[N]-bessie<<endl;
    }
    


}