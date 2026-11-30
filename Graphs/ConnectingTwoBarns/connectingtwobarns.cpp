#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<bool>visited;
vector<vector<int>> adj;
vector<int>idArr;

void dfs(int i, int id){
    idArr[i]=id;
    for (int element : adj[i]){
        if (idArr[element]!=id){
            dfs(element, id);
            // startingArr.push_back(element);
        }
    }
}

int main (){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int N, M;
        cin>>N>>M;

        adj = vector<vector<int>>(N);
        for (int i = 0; i<M; i++){
            int a, b;
            cin>>a>>b;
            a--;
            b--;

            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        visited = vector<bool>(N, false);

        idArr = vector<int>(N, -1);
        // iota(idArr.begin(), idArr.end(), 0);
        for (int i = 0; i<N; i++){
            if (idArr[i]==-1){
                dfs(i, i);
            }
        }

        if (idArr[0]==idArr[N-1]){
            cout<<0<<endl;
            continue;
        }
        vector<vector<int>>connected(N);

        for (int i = 0; i<N; i++){
            connected[idArr[i]].push_back(i);
        }

        vector<ll>start(N, 1e9);
        vector<ll>end(N, 1e9);
        int L = 0;
        int R = N;
        for (int element : connected[idArr[0]]){
            for (int i = 0; i<N; i++){
                start[idArr[i]]=min(start[idArr[i]], (ll)abs(element-i));
            }
        }
        for (int element : connected[idArr[N-1]]){
            for (int i = 0; i<N; i++){
                end[idArr[i]]=min(end[idArr[i]], (ll)abs(element-i));
            }
        }
        ll ans = 1e18;
        for (int i = 0; i<N; i++){
            ans = min(ans, (start[i]*start[i])+(end[i]*end[i]));
        }
        cout<<ans<<endl;

        
        
    }
}