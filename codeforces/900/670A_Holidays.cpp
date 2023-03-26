#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, mn = 0, mx = 0;
    cin >> n;
    int x = 2 * (n / 7), y = n % 7;
    if(y == 6) mn = 1;
    cout << mn + x << ' ';
    if(y > 1) mx = 2;
    else if(y == 1) mx = 1;
    cout << mx + x << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
