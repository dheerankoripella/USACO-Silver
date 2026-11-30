// #include <iostream>  // For cin, cout, endl
// #include <cstdio>    // For freopen
// #include <string>    // For string, to_string
// #include <queue>     // For std::queue
// #include <stack>     // For std::stack
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    
    ll K;
    char T;
    int N;

    cin>>K>>T>>N;
    ll cnt = 0;
    if (T=='Q'){
        queue<ll> all;
        for (int i = 1; i<=N; i++){
            ll num = K/i;
            string sNum = to_string(num);
            if (sNum[sNum.size()-1]=='7'){
                if (all.size()==0){continue;}
                cnt += all.front();
                all.pop();
            }else{
                all.push(num);
            }
        }
    }else{
        stack<ll> all;
        for (int i = 1; i<=N; i++){
            ll num = K/i;
            string sNum = to_string(num);
            if (sNum[sNum.size()-1]=='7'){
                if (all.size()==0){continue;}
                cnt += all.top();
                all.pop();
            }else{
                all.push(num);
            }
        }       
    }
    cout<<cnt<<endl;

}