#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int h, m, t;
    char c;
    cin >> h >> c >> m >> t;

    int X, H, M;

    X = h * 60 + m + t;
    H = (X / 60) % 24;
    M = (X % 60);

    if(!H){
        if(M > 9) cout << "00" << c << M << '\n';
        else cout << "00" << c << "0" << M << '\n';
    }
    else if(H < 10){
        if(M > 9) cout << "0" << H << c << M << '\n';
        else cout << "0" << H << c << "0" << M << '\n';
    }
    else{
        if(M > 9) cout << H << c << M << '\n';
        else cout << H << c << "0" << M << '\n';
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
