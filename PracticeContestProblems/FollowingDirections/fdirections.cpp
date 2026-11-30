#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int N;
vector<vector<int>>priceTable;
vector<vector<char>>directions;
vector<int>bCost;
vector<int>rCost;
void update(int i, int j){
    while (true){
        if (i == N || j == N){
            break;
        }
        if (directions[i][j] == 'R'){
            j++;
        }else{
            i++;
        }
    }
    for (int y = 0; y<=N; y++){
        for (int x = 0; x<=N; x++){
            if (y != N && x != N){
                priceTable[y][x]=1;
            }else{
                priceTable[y][x]=0;
            }

            
            if (x-1>=0 && y<N && directions[y][x-1] == 'R'){
                priceTable[y][x]+=priceTable[y][x-1];
            }
            if (y-1>=0 && x<N && directions[y-1][x] == 'D'){
                priceTable[y][x]+=priceTable[y-1][x];
            }
        }
    }
}

ll total(int cost){
    cost = 0;
    for (int i = 0; i<N; i++){
        cost += priceTable[N][i] * bCost[i];
    }
    for (int i = 0; i<N; i++){
        cost += priceTable[i][N] * rCost[i];
    }
    return cost;

}


int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    cin>>N;
    directions.resize(N, vector<char>(N));
    bCost.resize(N);
    rCost.resize(N);
    for (int i = 0; i < N; i++) {
        string row;
        cin >> row >> rCost[i];

        for (int j = 0; j < N; j++) {
            directions[i][j] = row[j];
        }
    }

    for (int j = 0; j < N; j++) {
        cin >> bCost[j];
    }
    priceTable.resize(N+1, vector<int>(N+1));
    update(0, 0);
    int cost = 0;
    cout<<total(cost)<<endl;    
    int Q;
    cin>>Q;
    while (Q--){
        int i, j;
        cin>>i>>j;
        i--;
        j--;
        if (directions[i][j] == 'R'){
            directions[i][j] = 'D';
        }else{
            directions[i][j] = 'R';
        }
        update(i, j);

        ll cost = 0;
        cout<<total(cost)<<endl;



    }

}