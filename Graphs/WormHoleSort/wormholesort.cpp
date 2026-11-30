#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<pair<int,int>>> all;
vector<bool>visited;
vector<bool>allowed;


struct vars{
    int a, b, weight;

    bool operator<(vars other){
        return weight < other.weight;
    }
};

vector<vars>wormHoles;
vector<int> comp;
void dfs(int u, int id, int L){
    comp[u] = id;

    for (auto edge : all[u]){
        int v = edge.first;
        int w = edge.second;

        if (comp[v] == -1 && w >= L){
            dfs(v, id, L);
        }
    }
}

int main (){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("wormsort.in", "r", stdin);
    freopen("wormsort.out", "w", stdout);

    int N, M;
    cin>>N>>M;

    all = vector<vector<pair<int,int>>>(N);
    visited = vector<bool>(N);

    vector<int>order(N);
    for (int i = 0; i<N; i++){
        cin>>order[i];
        order[i]--;
    }
    bool sorted = true;
    for (int i = 0; i < N; i++) {
        if (order[i] != i) {
            sorted = false;
            break;
        }
    }

    if (sorted) {
        cout << -1 << '\n';
        return 0;
    }
    wormHoles = vector<vars>(M);
    ll R = 0;
    for (vars &e : wormHoles){
        cin>>e.a>>e.b>>e.weight;
        int a = e.a;
        int b = e.b;
        a--, b--;
        R = max(R, (ll)e.weight);
        
        all[a].push_back({b, e.weight});
        all[b].push_back({a, e.weight});

    }
    sort(wormHoles.begin(), wormHoles.end());

    ll L = 0;
    while (L<R){
        comp = vector<int>(N, -1);
        ll mid = (L+R+1)/2;
        int id = 0;
        for (int i = 0; i < N; i++){
            if (comp[i] == -1){
                dfs(i, id++, mid);
            }
        }      

        bool works = true;

        for (int i = 0; i < N; i++){
            if (comp[i] != comp[order[i]]){
                works = false;
                break;
            }
        }
        if (works)
            L = mid;
        else
            R = mid - 1;
    }
    if (L == 0){
        cout<<-1<<endl;
    }else{
        cout<<L<<endl;
    }
    

    
}