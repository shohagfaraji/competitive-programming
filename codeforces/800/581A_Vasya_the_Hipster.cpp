#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int r, b, n, m;
    cin >> r >> b;
    
    n = min(r, b);
    
    m = (max(r, b) - n) / 2;
    
    cout << n << " " << m << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
