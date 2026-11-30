#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>all;
vector<bool>visited;

set<int> s;
void dfs(int i){
    s.insert(i);
    for (int element : all[i]){
        if (visited[element] == false){
            visited[element] = true;
            dfs(element);
        }
    }
}

int main (){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, M;
    cin>>N>>M;

    visited.resize(N);
    all.resize(N);

    for (int i = 0; i<M; i++){
        int a, b;
        cin>>a>>b;
        a--;
        b--;

        all[a].push_back(b);
    }
    bool flag = false;
    for (int i = 0; i<N; i++){
        // if (visited[i]){
        //     continue;
        // }
        visited = vector<bool>(N, false);
        visited[i]=true;
        s.clear();
        dfs(i);
        int increase = 0;
        if  (s.size()<N){
            cout<<"NO"<<endl;
            cout<<i+1<<" ";
            for (int city = 0; city < N; city++) {
                if (!visited[city]) {
                    cout << city + 1;
                    break;
                }
            }
            flag = true;
            break;
        }
    }
    if (flag == false){
        cout<<"YES"<<endl;
    }

}
