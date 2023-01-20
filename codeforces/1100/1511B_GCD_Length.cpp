#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;
    int gcd = 2 * pow(10, c - 1), x, y;
    x = gcd * pow(10, abs(c - a));
    y = gcd * pow(10, abs(c - b)) + gcd;
    cout << x << ' ' << y << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
