#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x, y, z;
    cin >> x >> y >> z;
    ll p = (x % z), q = (y % z);
    if(p < q){
        ll a = p + q, b, c;
        cout << (x + y) / z << ' ';
        if(!(a % z)) cout << p << '\n';
        else cout << (p - (a % z) >= 0 ? p - (a % z) : 0) << '\n';
    }
    else{
        ll a = p + q, b, c;
        cout << (x + y) / z << ' ';
        if(!(a % z)) cout << q << '\n';
        else cout << (q - (a % z) >= 0 ? q - (a % z) : 0) << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
