#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    string letters;
    cin>>letters;

    int Q;
    cin>>Q;
    map<pair<char, int>, int>key;
    for (char ch = 'a'; ch<='z'; ch++){
        for (int i = 0; i<=N; i++){
            int biggest = 0;
            int cnt = 0;
            int l = 0;
            for (int j = 0; j<N; j++){
                if (letters[j]!=ch){
                    cnt++;
                }
                while (cnt > i){
                    if (letters[l]!=ch){cnt--;}
                    l++;
                    
                }
                biggest = max(biggest, j-l+1);
                
            }
            key[{ch, i}]=biggest;
        }
    }
    for (int i = 0; i<Q; i++){
        int num;
        char lett;
        cin>>num>>lett;
        cout<<key[{lett, num}]<<endl;
    }

}