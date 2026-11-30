#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    ll a = 1, b = 3, c = 9;

    for (int i = 3; i <= N; i++) {
        ll d = 3*c - a;
        a = b;
        b = c;
        c = d;
    }

    cout << c;
}