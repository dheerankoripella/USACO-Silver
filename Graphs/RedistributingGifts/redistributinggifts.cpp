#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<bool>visited;
vector<vector<int>> prefrence;   // preference lists
vector<vector<bool>> reach;
vector<vector<int>> adj;    // graph
int N;
void dfs(int i, int j){
    visited[i]=true;
    reach[j][i]=true;
    for (int element : adj[i]){
        if (visited[element]==false){
            visited[element]=true;
            dfs(element, j);
        }
    }
}

int main (){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    
    
    cin>>N;
    prefrence = vector<vector<int>>(N, vector<int>(N));   // preference lists
    adj = vector<vector<int>>(N);    // graph
    reach.assign(N, vector<bool>(N, false));

    visited = vector<bool>(N);
    for (int i = 0; i<N; i++){
        for (int j = 0; j<N; j++){
            cin>>prefrence[i][j];
            prefrence[i][j]--;

        }
    }


    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            adj[i].push_back(prefrence[i][j]);

            if (prefrence[i][j] == i)
                break;        
        }
    }    

    for (int start = 0; start < N; start++) {
        fill(visited.begin(), visited.end(), false);
        dfs(start, start);
    }

    for (int i = 0; i<N; i++){
        for (int gift : prefrence[i]){
            if (reach[gift][i] && reach[i][gift]){
                cout<<gift+1<<endl;
                break;
            }
        }
    }


}