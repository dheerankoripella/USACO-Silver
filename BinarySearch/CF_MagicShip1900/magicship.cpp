#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int xStart, yStart;
    int xEnd, yEnd;
    cin>>xStart>>yStart>>xEnd>>yEnd;

    int N;
    cin>>N;
    string directions;
    cin>>directions;

    ll L = 0;
    ll R = 1e18;
    int xAdd = 0;
    int yAdd = 0;
    for (int i = 0; i<N; i++){
        if (directions[i] == 'U'){
            yAdd++;
        }
        if (directions[i] == 'D'){
            yAdd--;
        }
        if (directions[i] == 'R'){
            xAdd++;
        }
        if (directions[i] == 'L'){
            xAdd--;
        }
    }

    int otherDist = 0;
    while (L<R){
        ll mid = L+(R-L)/2;
        ll rotations = mid/N;
        int extra = abs(mid-(rotations*N));
        int xExtra = 0;
        int yExtra = 0;
        for (int i = 0; i<extra; i++){
            if (directions[i] == 'U'){
                yExtra++;
            }
            if (directions[i] == 'D'){
                yExtra--;
            }
            if (directions[i] == 'R'){
                xExtra++;
            }
            if (directions[i] == 'L'){
                xExtra--;
            }            
        }
        // int finalDist = abs(abs(xEnd-xStart)+abs(yEnd-yStart));
        // finalDist -= (abs(xAdd*rotations)+abs(yAdd*rotations));
        // finalDist -= ((abs(xExtra)+abs(yExtra)));
        // finalDist = abs(finalDist)-mid;

        ll shipX = xStart + (ll)xAdd * rotations + xExtra;
        ll shipY = yStart + (ll)yAdd * rotations + yExtra;

        ll finalDist = abs(shipX - xEnd) + abs(shipY - yEnd);


        if (finalDist<=mid){
            R = mid;
        }else{
            L = mid+1;
        }
    }

    ll rotations = L/N;
    int extra = abs(L-(rotations*N));
    int xExtra = 0;
    int yExtra = 0;

    for (int i = 0; i<extra; i++){
        if (directions[i] == 'U') yExtra++;
        if (directions[i] == 'D') yExtra--;
        if (directions[i] == 'R') xExtra++;
        if (directions[i] == 'L') xExtra--;
    }

    // int finalDist = abs(abs(xEnd-xStart)+abs(yEnd-yStart));
    // finalDist -= (abs(xAdd*rotations)+abs(yAdd*rotations));
    // finalDist -= (abs(xExtra)+abs(yExtra));
    // finalDist = abs(finalDist)-L;

    ll shipX = xStart + (ll)xAdd * rotations + xExtra;
    ll shipY = yStart + (ll)yAdd * rotations + yExtra;

    ll finalDist = abs(shipX - xEnd) + abs(shipY - yEnd);

    if (L == 1e18){
        cout << -1 << '\n';
    }else{
        cout << L << '\n';
    }
}

