#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;
    while (T--){
        int N;
        cin>>N;
        string s;
        cin>>s;
        if (N%2==0){
            vector<vector<int>>evenOdds(2, vector<int>(26, 0));
            int total = N;
           
            for (int i = 0; i<N; i++){
                evenOdds[i%2][s[i]-'a']++;
            }
            for (int k = 0; k<2; k++){
                int curr = 0;
                for (int i = 0; i<26; i++){
                    curr=max(curr,evenOdds[1-k][i]);
                }
                total-=curr;
                
            }
            cout<<total<<endl;

        }else{
            vector<vector<int>>suff(2, vector<int>(26, 0));
            vector<vector<int>>pref(2, vector<int>(26, 0));
            for (int i = 0; i<N; i++){
                suff[i%2][s[i]-'a']++;
            }
            int total = N;
            int other = N;
            for (int i = 0; i<N; i++){
                int other = N;
                suff[i%2][s[i]-'a']--;
                for (int k = 0; k<2; k++){
                    int curr = 0;
                    for (int j = 0; j<26; j++){
                        curr=max(curr,suff[1-k][j]+pref[k][j]);
                    }
                    other-=curr;
            
                }
                total = min(total, other);
                pref[i%2][s[i]-'a']++; 
            }
            cout<<total<<endl;

        }
    }
}