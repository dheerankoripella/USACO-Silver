// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// struct Flight {
//     int airportE;
//     int timeArrive;
//     int timeEnd;
//     int i;
// };

// int main (){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);


//     int N, M;
//     cin>>N>>M;
//     vector<vector<Flight>>all(N);
//     for (int i = 0; i<M; i++){
//         int airportS, timeArrive, airportE, timeEnd;
//         cin>>airportS>>timeArrive>>airportE>>timeEnd;
//         airportS--;
//         airportE--;
//         all[airportS].push_back({airportE, timeArrive, timeEnd, i});
//     }
//     vector<int>times(N);
//     for (int i = 0; i<N; i++){
//         cin>>times[i];
//     }


//     vector<int>values(N, INT_MAX);
//     vector<bool>visited(M, false);
//     queue<pair<int, int>>q;
//     int start = 0;
//     int airport = 0;
//     // visited[start]=true;
//     int pastEnd = 0;
//     q.push({start, airport});
//     bool first = true;
//     while (!q.empty()){
//         pair<int, int> curr = q.front();
//         q.pop();
        
        
//         for (const Flight &flight : all[curr.second]) {
//             int nxt = flight.airportE;
//             int timeArrive = flight.timeArrive;
//             int timeEnd = flight.timeEnd;
//             int airport = flight.i;
//             for (const Flight &flight : all[airport]) {
//                 if (timeArrive + times[airport] <= flight.timeArrive) {
//                     values[nxt]=min(values[nxt], timeEnd);
//                     q.push({flight.airportE, flight.timeEnd});
//                 }
//             }
//             // if (!visited[airport]){
//             //     visited[airport]=true;
//             //     if (first){
//             //         visited[airport]=true;
//             //         values[0]=0;
//             //         first = false;
//             //         q.push(nxt);
//             //     }else{
//             //         if (pastEnd+times[curr]<=timeArrive){
//             //             visited[airport]=true;
//             //             values[nxt]=min(values[nxt], timeEnd);
//             //             q.push(nxt);
//             //         }
//             //     }

                
//             // }
//             // pastEnd = timeEnd;
//         }
//     }

//     for (int i = 0; i<N; i++){
//         cout<<values[i]<<endl;
//     }


// }













#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;
// Use long long for times to prevent overflow when adding layover times
using ll = long long;

struct Flight {
    ll r;
    int d;
    ll s;
    
    // Sort flights by departure time ascending
    bool operator<(const Flight& other) const {
        return r < other.r;
    }
};

int main() {
    // Fast I/O is highly recommended for USACO Silver/Gold
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    // 1-indexed adjacency list
    vector<vector<Flight>> adj(N + 1);
    for (int i = 0; i < M; i++) {
        int c, d;
        ll r, s;
        cin >> c >> r >> d >> s;
        adj[c].push_back({r, d, s});
    }

    vector<ll> a(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> a[i];
    }

    // Sort departing flights for each airport
    for (int i = 1; i <= N; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    // earliest[i] tracks the minimum arrival time at airport i
    vector<ll> earliest(N + 1, -1);
    
    // Queue stores {current_airport, arrival_time}
    queue<pair<int, ll>> q;

    // We start at airport 1 at time 0. 
    earliest[1] = 0;
    
    // The layover constraint does NOT apply to the very first departure.
    // By pushing an arrival time of `-a[1]`, the layover formula becomes: 
    // min_departure = -a[1] + a[1] = 0. This elegantly allows us to leave at time >= 0.
    q.push({1, -a[1]});

    while (!q.empty()) {
        auto [u, t] = q.front();
        q.pop();

        ll min_dep = t + a[u];

        // While there are flights from u and the latest one departs AFTER min_dep
        while (!adj[u].empty() && adj[u].back().r >= min_dep) {
            Flight f = adj[u].back();
            adj[u].pop_back(); // Remove it so we never process it again

            // If we've never reached destination f.d OR this is a strictly earlier arrival time
            if (earliest[f.d] == -1 || f.s < earliest[f.d]) {
                earliest[f.d] = f.s;
                q.push({f.d, f.s});
            }
        }
    }

    // Output results
    for (int i = 1; i <= N; i++) {
        cout << earliest[i] << "\n";
    }

    return 0;
}