#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>all;
vector<bool>visited;
vector<bool>tracked;


void dfs(int num){
    visited[num]=true;
    for (int element : all[num]){
        if (!visited[element] && !tracked[element]){
            dfs(element);
        }
    }
}
int main (){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);


    int N, M;
    cin>>N>>M;

    all = vector<vector<int>>(N);
    visited = vector<bool>(N);
    for (int i = 0; i<M; i++){
        int a, b;
        cin>>a>>b;
        a--;
        b--;
        all[a].push_back(b);
        all[b].push_back(a);
    }
    tracked = vector<bool>(N);
    int cnt = 0;
    visited[0]=true;
    dfs(0);
    bool flag = false;
    for (int i = 0; i<N; i++){
        if (!visited[i]){
            flag = true;
        }
    }
    if (flag){
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }
     
    int o = 0;
    for (int i = 0; i<N-1; i++){
        visited = vector<bool>(N);
        int num;
        cin>>num;
        num--;
        o++;
        tracked[num]=true;
        for (int j = 0; j<N; j++){
            if (!tracked[j]){
                dfs(j);
                break;
            }
        }

        cnt = 0;
        for (int j = 0; j < N; j++) {
            if (!visited[j]) cnt++;
        }

        if (cnt == o){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }


    }
}