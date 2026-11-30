#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<bool>seen;
vector<vector<int>>all;


void dfs(int element){
    for (int i : all[element]){
        if (seen[i] == false){
            seen[i] = true;
            dfs(i);
        }
        
    }
}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, K;
    cin>>N>>K;

    seen = vector<bool>(N);
    all = vector<vector<int>>(N);
    for (int i = 0; i<K; i++){
        int a, b;
        cin>>a>>b;
        a--;
        b--;
        all[a].push_back(b);
        all[b].push_back(a);
    }
    vector<int>allSizes;
    for (int i = 0; i<N; i++){
        if (seen[i]){
            continue;
        }
        seen[i]=true;

        dfs(i);
        allSizes.push_back(i);
    }
    cout<<allSizes.size()-1<<endl;
    for (int i = 0; i<allSizes.size()-1; i++){
        cout<<allSizes[i]+1<<" "<<allSizes[i+1]+1<<endl;
    }
}