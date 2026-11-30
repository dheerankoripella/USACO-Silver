#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct elements{
    int l, r, Ld, Rd;
};

void dfs(vector<elements> &all, unordered_map<int,ll> &distances, vector<bool>&visited, int i, ll sum, int &cnt, ll &finalSum){
    if (!visited[i]){
        visited[i]=true;
        finalSum += all[i].Ld;
        finalSum += all[i].Rd;

    }
    if (all[i].r == 0 && all[i].l == 0){
        distances[cnt]=sum;
        cnt++;
        return;
    }

    if (all[i].l != 0){
        dfs(all, distances, visited, all[i].l-1, sum + all[i].Ld, cnt, finalSum);
    }
    if (all[i].r != 0){
        dfs(all, distances, visited, all[i].r-1,sum + all[i].Rd, cnt, finalSum);
    }
    
}

void runningSum(){

}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    vector<elements>all(N);
    for (int i = 0; i<N; i++){
        cin>>all[i].l>>all[i].r>>all[i].Ld>>all[i].Rd;
    }

    unordered_map<int, ll> distances;
    vector<bool>visited(N, false);
    int cnt = 0;
    ll finalSum = 0;
    dfs(all, distances, visited, 0, 0, cnt, finalSum);

    ll fMax = 0;
    for (const auto& [i, j] : distances){
        fMax = max(fMax, j);
    }
    cout<<(finalSum*2)-fMax<<endl;

    

    


}