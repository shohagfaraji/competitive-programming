#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int p, q, m, n, ttl = 240, c = 0;
    cin >> p >> m;
    
    n = (ttl - m);
    
    for(int i = 1 ; n >= (i * 5) && p-- ; i++){
        n -= i * 5;
        c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
