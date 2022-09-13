#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, a, b, c;
    cin >> a >> b >> c;
    --a;
    b = abs(b - c) + c - 1;   //used hint
    if(a < b) cout<< 1 <<'\n';
    else if(a > b) cout<< 2 <<'\n';
    else cout<< 3 <<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
