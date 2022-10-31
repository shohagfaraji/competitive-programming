#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int x;
    cin >> x;

    cout << 1 << ' ' << --x << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
