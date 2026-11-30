#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int N;
vector<string>all;
bool valid (string s){
    int num = pow(2,N);
    int rounds = num;
    for (int p = 0; p<s.size()-1; p++){
        if (s[p]==s[p+1] && s[p]=='W'){
            return false;
        }
    }    
    for (int i = 0; i<N; i++){
        string newStr = "";
        for (int j = 0; j<rounds; j+=2){
            if (rounds == 2){
                if (s[j+1]=='O'){
                    return false;
                }
            }
            if (s[j]==s[j+1]){
                return false;
            }
            if (s[j]=='O'){
                return false;
            }
            if ((s[j]=='C' && s[j+1]=='W')|| (s[j]=='W' && s[j+1]=='C')){
                newStr+='C';
            }
            if ((s[j]=='W' && s[j+1]=='O')|| (s[j]=='O' && s[j+1]=='W')){
                newStr+='W';
            }
            if ((s[j]=='O' && s[j+1]=='C')|| (s[j]=='C' && s[j+1]=='O')){
                newStr+='O';
            }
        }
        s=newStr;
        rounds/=2;
    }
    if (s[0]=='O'){
        return false;
    }
    return true;
}

void generate(string s, int n, int num) {
    if (s.size() == n) {
        if (valid(s)){
            all.push_back(s);
        }
        return;
    }

    int pos = s.size();
    if (all.size()>num){
        return;
    }
    if (pos % 2 == 0) {
        generate(s + 'C', n, num);
        generate(s + 'W', n, num);
    }
    else {
        generate(s + 'C', n, num);
        generate(s + 'O', n, num);

        if (s.back() != 'W')
            generate(s + 'W', n, num);
    }
}

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int Q;
    cin>>N>>Q;
    int maxN = 0;
    vector<int>querries(Q);
    for (int i = 0; i<Q; i++){
        int num;
        cin>>num;
        querries[i]=num-1;
        maxN = max(maxN, num);
    }
    generate("", pow(2, N), maxN);

    for (int i = 0; i<Q; i++){
        cout<<all[querries[i]]<<endl;
    }
    
    

}