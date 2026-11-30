#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>> adj;
vector<int> visited;
vector<int> Dvisited;
vector<pair<int, int>> stored;


void dfs(int &minNum, int &maxNum, int index, int id){
    visited[index]=id;
    for (int element: adj[index]){
        if (visited[element] != id){
            minNum = min({index, minNum, element});
            maxNum = max({index, maxNum, element});
            dfs(minNum, maxNum, element, id);
        }
    }
}
void dfsSec(int &minNum, int &maxNum, int index, int id){
    Dvisited[index]=id;
    stored[index] = {minNum, maxNum};
    for (int element: adj[index]){
        if (Dvisited[element] != id){
            dfsSec(minNum, maxNum, element, id);
        }
    }
}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;
    while (T--){
        int N, M;
        cin>>N>>M;

        adj = vector<vector<int>>(N);
        visited = vector<int>(N, -1);
        Dvisited = vector<int>(N, -1);

        for (int i = 0; i<M; i++){
            int a, b;
            cin>>a>>b;
            a--, b--;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        int id = 0;
        stored = vector<pair<int, int>>(N);

        for (int i = 0; i<N; i++){
            if (visited[i] != -1) continue;
            int minNum = i;
            int maxNum = i;
            dfs(minNum, maxNum, i, id);

            dfsSec(minNum, maxNum, i, id);

            id++;

        }
        const ll INF = LLONG_MAX / 4;

        int startComp = visited[0];
        int endComp = visited[N-1];

        vector<ll> dStart(N, INF), dEnd(N, INF);

        int lastS = -1, lastE = -1;

        // Forward scan
        for (int i = 0; i < N; i++){
            if (visited[i] == startComp) lastS = i;
            if (visited[i] == endComp) lastE = i;

            if (lastS != -1)
                dStart[i] = 1LL * (i-lastS) * (i-lastS);

            if (lastE != -1)
                dEnd[i] = 1LL * (i-lastE) * (i-lastE);
        }

        // Backward scan
        lastS = -1;
        lastE = -1;

        for (int i = N-1; i >= 0; i--){
            if (visited[i] == startComp) lastS = i;
            if (visited[i] == endComp) lastE = i;

            if (lastS != -1)
                dStart[i] = min(dStart[i], 1LL * (lastS-i) * (lastS-i));

            if (lastE != -1)
                dEnd[i] = min(dEnd[i], 1LL * (lastE-i) * (lastE-i));
        }

        // Get the minimum distances for each component
        vector<ll> bestStart(id, INF), bestEnd(id, INF);

        for (int i = 0; i < N; i++){
            int c = visited[i];

            bestStart[c] = min(bestStart[c], dStart[i]);
            bestEnd[c] = min(bestEnd[c], dEnd[i]);
        }

        // Final answer
        ll finalMin = INF;

        for (int c = 0; c < id; c++){
            finalMin = min(finalMin, bestStart[c] + bestEnd[c]);
        }

        cout << finalMin << endl;
        // ll finalMin = LLONG_MAX;
        // for (int i = 0; i<N; i++){
        //     // if (stored[i].first == INT_MAX && stored[i].second == 0){continue;}
        //     int pathO = stored[0].second;
        //     int pathS = stored[N-1].first;

        //     int aClose = stored[i].first;
        //     if (aClose==stored[0].first && stored[i].second == stored[0].second){aClose = pathO;}

        //     int bClose = stored[i].second;
        //     if (bClose==stored[N-1].second && stored[i].first == stored[N-1].first){bClose = pathS;}

        //     ll currMin = 1LL * (aClose-pathO) * (aClose-pathO) + 1LL * (pathS-bClose) * (pathS-bClose);
        //     finalMin = min(finalMin, currMin);
        // }
        // cout<<finalMin<<endl;

    }
}