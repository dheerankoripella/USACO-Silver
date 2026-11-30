#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    vector<pair<ll, ll>>original(N);
    set<ll>uniqueNums;
    for (int i = 0; i<N; i++){
        cin>>original[i].first>>original[i].second;
        original[i].second++;
        uniqueNums.insert(original[i].first);
        uniqueNums.insert(original[i].second);
    }

    map<ll, int>compressed;
    vector<ll> copyUnique;
    int index = 0;
    for (auto &num : uniqueNums){
        compressed[num] = index;

        copyUnique.push_back(num);
        index++;
    }

    vector<ll> freq(2*N, 0);

    for (int i = 0; i<N; i++){
        freq[compressed[original[i].first]]++;
        freq[compressed[original[i].second]]--;
    }

    for (int i = 1; i<2*N; i++){
        freq[i]=freq[i]+freq[i-1];
    }

    map<int, ll>finalAnswer;
    for (int i = 1; i<copyUnique.size(); i++){
        finalAnswer[freq[i-1]]+=copyUnique[i]-copyUnique[i-1];
    }

    for (int i = 1; i<=N; i++){
        cout<<finalAnswer[i]<<" ";
    }
}