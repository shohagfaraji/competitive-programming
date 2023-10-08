#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll a, b;
    cin >> a >> b;
    ll g = abs(a - b);
    if(a != b){
        ll c = min(a % g, g - a % g);
        cout << g << ' ' << c; 
    } else cout << 0 << ' ' << 0; 
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
