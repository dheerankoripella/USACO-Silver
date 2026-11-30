#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct Event {
    int time;
    int type;
    int id;
    int deliciousness;
    int query;

    bool operator<(const Event& other) const {
        if (time != other.time) return time < other.time;
        return type < other.type;
    }
};
struct Flavor {
    int id;
    int deliciousness;

    bool operator<(const Flavor& other) const {
        if (deliciousness != other.deliciousness) {
            return deliciousness < other.deliciousness;
        }
        return id > other.id;
    }
};

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, Q, K;
    cin>>N>>Q>>K;

    vector<Event>events;
    for (int i = 1; i<=N; i++){
        int s, e, amount;
        cin>>s>>e>>amount; 
        
        events.push_back({s, 0, i, amount, -1});
        events.push_back({e+1, 1, i, amount, -1});
    }

    vector<int>original(Q);
    vector<int>originalSorted(Q);
    int sPoint = 0;
    int ePoint = 0;
    for (int i = 0; i<Q; i++){
        int num;
        cin>>num;
        original[i]=num;
        events.push_back({num, 2, -1, -1, i});
    }

    originalSorted = original;
    sort(originalSorted.begin(), originalSorted.end());
    sort(events.begin(), events.end());
    vector<bool>vals(N+1, false);
    priority_queue<Flavor> pq;

    vector<vector<int>>answers(Q);
    for (Event ev : events){
        if (ev.type == 0){
            vals[ev.id]=true;
            pq.push({ev.id, ev.deliciousness});
        }
        if (ev.type == 1){
            vals[ev.id]=false;
        }
        if (ev.type == 2){
            vector<Flavor>nums;
            while (!pq.empty() && (int)nums.size()<K){
                Flavor top = pq.top();
                pq.pop();
                if (vals[top.id]!=true){continue;}
                nums.push_back(top);
                answers[ev.query].push_back(top.id);
            }
            for (Flavor f : nums){
                pq.push(f);
            }
        }

    }

    for (int q = 0; q < Q; ++q) {
        for (int i = 0; i < answers[q].size(); ++i) {
            cout << answers[q][i] << (i + 1 == answers[q].size() ? "" : " ");
        }
        cout << "\n";
    }
}