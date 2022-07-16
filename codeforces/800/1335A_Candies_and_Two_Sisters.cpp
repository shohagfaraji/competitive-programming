#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    
    if(n < 3) cout << 0 << "\n";
    else cout << (n - 1) / 2 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}