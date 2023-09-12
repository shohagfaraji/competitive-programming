#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int m = max(3 * a / 10, a - (a / 250) * c);
    int v = max(3 * b / 10, b - (b / 250) * d);
    if(m > v) cout << "Misha";
    else if(m < v) cout << "Vasya";
    else cout << "Tie";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
