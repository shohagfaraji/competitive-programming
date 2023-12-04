#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    ll a = 0, b = 0, x;
    vector<ll> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(i & 1) b = __gcd(b, v[i]);
        else a = __gcd(a, v[i]);
    }
    bool ck = true;
    for(int i = 0 ; i < n ; i+=2){
        if(!(v[i] % b)){
            ck = false;
            break;
        }
    }
    if(ck){cout << b;return;}
    ck = true;
    for(int i = 1 ; i < n ; i+=2){
        if(!(v[i] % a)){
            ck = false;
            break;
        }
    }
    cout << (ck ? a : 0);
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
