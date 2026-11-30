#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct sortings {
    string chosen;

    bool operator<(const sortings &x){
        return chosen + x.chosen < x.chosen + chosen;
    }

};
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    vector<sortings>letters(N);
    for (sortings &s : letters){
        cin>>s.chosen;
    }
    sort(letters.begin(), letters.end());
    string corrStr = "";
    for (const sortings &s : letters){corrStr+=s.chosen;}
    cout<<corrStr;


}