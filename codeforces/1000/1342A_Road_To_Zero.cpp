#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll Solve(){
    ll x, y, a, b;
    cin >> x >> y >> a >> b;
    ll s;
    if(x < y) swap(x, y);
    if(2 * a <= b) s = (x + y) * a;
    else s = y * b + (x - y) * a;
    return s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
