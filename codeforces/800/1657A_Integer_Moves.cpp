#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x, y;
    cin >> x >> y;
    if(!x && !y){
        cout << 0 << '\n';
        return;
    }
    else{
        ll s = (x * x) + (y * y), z;
        z = sqrt(s);
        if(z * z == s){
            cout << 1 << '\n';
            return;
        }
    }
    cout << 2 << '\n';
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
