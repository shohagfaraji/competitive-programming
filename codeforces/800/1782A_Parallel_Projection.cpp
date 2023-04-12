#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int w, d, h;
    cin >> w >> d >> h;
    int a, b, f, g;
    cin >> a >> b >> f >> g;

    int l, r, p, q;
    q = abs(a - f) + b + h + g;
    p = abs(d - b) + h + abs(d - g) + abs(a - f);
    l = a + f + abs(b - g) + h;
    r = abs(w - a) + h + abs(w - f) + abs(g - b);
    cout << min(l, min(r, min(p, q))) << '\n';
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
