#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int K, Q;
    cin>>K>>Q;

    list<string> all;
    map<string, list<string>::iterator> exist;
    vector<string>e;
    ll cnt = 0;
    for (int i = 0; i<Q; i++){
        string search;
        cin>>search;

        if (exist.count(search)){
            cnt++;
            all.erase(exist[search]);
            all.push_front(search);


            exist[search]=all.begin();
        }else{
            if (all.size()>=K){
                string last = all.back();
                all.pop_back();
                exist.erase(last);
            }
            all.push_front(search);
            exist[search] = all.begin();
            cnt+=10;
        }

    }
    cout<<cnt<<endl;

}