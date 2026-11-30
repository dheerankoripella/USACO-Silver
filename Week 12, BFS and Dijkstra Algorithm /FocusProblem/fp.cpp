#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, M;
    cin>>N>>M;

    vector<char>types(N);
    for (int i = 0; i<N; i++){
        cin>>types[i];
    }

    vector<vector<pair<int, int>>>adj(N);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> all;
    vector<ll>dist(N, LLONG_MAX);
    for (int i = 0; i<M; i++){
        int a, b, c;
        cin>>a>>b>>c;
        a--, b--;
        
        adj[a].push_back(make_pair(b, c));
        adj[b].push_back(make_pair(a, c));
        if (types[a] == 'L'){
            all.push(make_pair(0, a));
            dist[a]=0;
        }
        if (types[b] == 'L'){
            all.push(make_pair(0, b));
            dist[b]=0;
        }
    }
    for (int i = 0; i < N; i++){
        if (types[i] == 'L'){
            dist[i] = 0;
            all.push({0, i});
        }
    }
    vector<ll>found;
    while (!all.empty()){
        auto [d, origin] = all.top();
        all.pop();

        if (d > dist[origin]){continue;}

        for (auto [end, weight] : adj[origin]){
            if (dist[origin]+weight<dist[end]){
                dist[end]=dist[origin]+weight;
                all.push({dist[end], end});
            }

            if (types[end] == 'M'){
                found.push_back(dist[end]);
            }
        }
    }
    sort(found.begin(), found.end());
    cout<<found[0]<<endl;
}