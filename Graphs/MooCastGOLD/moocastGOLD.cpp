#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<pair<int, int>> all;
vector<bool>visited;

void dfs(int i, ll mid, int N){

    ll maxNum;
    for (int j = 0; j<N; j++){
        if (visited[j]==false){
            if (j==i){continue;}
            ll dx = (ll)all[i].first-(ll)all[j].first;
            ll dy = (ll)all[i].second-(ll)all[j].second;
            maxNum = dx*dx+dy*dy;
            if (maxNum<=mid){
                visited[j]=true;
                dfs(j, mid, N);
            }
        }
    }
    
    

}


int main (){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    int N;
    cin>>N;

    all = vector<pair<int, int>>(N);

    for (int i = 0; i<N; i++){
        cin>>all[i].first>>all[i].second;
    }


    ll L = 0;
    ll R = INT_MAX;

    while (L<R){
        ll mid = (R+L)/2;
        visited = vector<bool>(N, false);
        visited[0]=true;
        dfs(0, mid, N);
        bool works = true;
        for (int i = 0; i<N; i++){
            if (visited[i]!=true){
                works = false;
            }
        }

        if (works){
            R = mid;
        }else{
            L = mid+1;
        }

    }
    cout<<L<<endl;

}