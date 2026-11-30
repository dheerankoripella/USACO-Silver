#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>all;
vector<bool>seen;


void dfs(vector<pair<int, int>>& cords, int i, int &minimum, int &other, int &minX, int &maxX, int &minY, int &maxY){
    // int minX = INT_MAX;
    // int maxX = 0;
    // int minY = INT_MAX;
    // int maxY = 0;

    minX = min(minX, cords[i].first);
    maxX = max(maxX, cords[i].first);
    minY = min(minY, cords[i].second);
    maxY = max(maxY, cords[i].second);
    for (int element : all[i]){
        if (seen[element] == false){
            seen[element]=true;
            minX = min(minX, cords[element].first);
            maxX = max(maxX, cords[element].first);
            minY = min(minY, cords[element].second);
            maxY = max(maxY, cords[element].second);
            // minimum = 2 * ((maxX - minX) + (maxY - minY));
            // other = max(other, minimum);
            dfs(cords, element, minimum, other,  minX, maxX, minY, maxY);
        }
    }
    
    
}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("fenceplan.in", "r", stdin);
    freopen("fenceplan.out", "w", stdout);

    int N, M;
    cin>>N>>M;

    vector<pair<int, int>>cords(N);

    seen = vector<bool>(N);
    all = vector<vector<int>>(N);

    for (int i = 0; i<N; i++){
        int a, b;
        cin>>a>>b;

        cords[i].first = a;
        cords[i].second = b;
    }
    for (int i = 0; i<M; i++){
        int a, b;
        cin>>a>>b;

        a--;
        b--;
        all[a].push_back(b);
        all[b].push_back(a);
    }
    int minimum = INT_MAX;
    for (int i = 0; i<N; i++){
        if (seen[i]){
            continue;
        }
        seen[i]=true;
        int minX = INT_MAX;
        int maxX = 0;
        int minY = INT_MAX;
        int maxY = 0;
        int other = 0;
        dfs(cords, i, minimum, other, minX, maxX, minY, maxY);
        minimum = min(minimum, 2 * ((maxX - minX) + (maxY - minY)));
    }

    cout<<minimum<<endl;
}