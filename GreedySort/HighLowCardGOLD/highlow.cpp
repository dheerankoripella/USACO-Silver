#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("cardgame.in", "r", stdin);
    freopen("cardgame.out", "w", stdout);
    int N; 
    cin>>N;

    vector<int>original(N);
    vector<int>myCards;

    for (int i = 0; i<N; i++){
        cin>>original[i];
    }
    vector<int>filler = original;
    sort(original.begin(), original.end());


    // int add = 1;
    // while (add <= original[0]){
    //     myCards.push_back(add);
    //     add++;
    // }
    for (int card = 1; card < original[0]; card++){
        myCards.push_back(card);
    }
    for (int i = 0; i<N-1; i++){
        int add = 1;
        while (original[i]+add!=original[i+1]){
            myCards.push_back(original[i]+add);
            add++;
        }
    }
    // int add = 1;
    // while (original[N-1]+add != 2*N){
    //     if (original[N-1]+add > 2*N){
    //         break;
    //     }
    //     myCards.push_back(original[N-1]+add);
    //     add++;
    // }
    int add = 1;
    while (original[N-1] + add <= 2*N){
        myCards.push_back(original[N-1] + add);
        add++;
    }
    original = filler;
    sort(original.begin(),  original.begin()+N/2, greater<int>());
    sort(original.begin()+N/2,  original.begin()+N);

    sort(myCards.begin(),  myCards.begin()+N, greater<int>());


    int myCardIndex = 0;
    int cnt = 0;
    for (int i = 0; i<N/2; i++){
        if (original[i]<myCards[myCardIndex]){
            myCardIndex++;
            cnt++;
        }
    }
    int myCardSec = N-1;
    for (int i = N/2; i<N; i++){
        if (myCardIndex > myCardSec){
            break;
        }
        if (original[i]>myCards[myCardSec]){
            cnt++;
            myCardSec--;
        }
    }
    cout<<cnt<<endl;
}