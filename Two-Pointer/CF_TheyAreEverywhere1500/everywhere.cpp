#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    string letters;
    cin>>letters;
    set<char>all;
    for (int i = 0; i<N; i++){
        all.insert(letters[i]);
    }

    int goal = all.size();
    int l = 0;
    map<char, int>LNum;
    int fullMin = INT_MAX;
    
    for(int r = 0; r<N; r++){
        LNum[letters[r]]++;
        while (LNum[letters[l]]>1){
            LNum[letters[l]]--;
            l++;
        }
        if (LNum.size()==goal){
            fullMin=min(fullMin, r-l+1);
        }
    }
    // while (r<N){
    //     currSet.insert(letters[r]);
    //     r++;
    //     if (l<r-1 && letters[l]==letters[r]){
    //         currSet.erase(letters[l]);
    //         l++;
    //         currSet.insert(letters[l]);
    //     }

    //     while(l<r-1 && letters[l]==letters[l+1]){
    //         l++;
    //     }
        
    //     if (currSet.size()==goal){
    //         fullMin = min(fullMin, r-l);
    //         // if (N==2){
    //         //     fullMin=1;
    //         // }
    //     }
  
    // }
    cout<<fullMin<<endl;


}