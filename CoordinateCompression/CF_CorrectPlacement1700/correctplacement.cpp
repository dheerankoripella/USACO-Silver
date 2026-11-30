#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct firstOperation{
    int h, w;
    bool operator<(const firstOperation &other){
        if (h != other.h) return h < other.h;
        return w < other.w;
    }
};
struct secondOperation{
    int h, w;
    bool operator<(const secondOperation &other){
        if (w != other.w) return w < other.h;
        return h < other.w;
    }
};

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int N;
        cin>>N;

        vector<firstOperation>firstSorted(N);
        vector<secondOperation>secondSorted(N);
        for (int i = 0; i<N; i++){
            cin>>firstSorted[i].h>>firstSorted[i].w;
            secondSorted[i].h=firstSorted[i].h;
            secondSorted[i].w=firstSorted[i].w;
        }
        sort(firstSorted.begin(), firstSorted.end());
        sort(secondSorted.begin(), secondSorted.end());

        cout<<"hi";


    }

}