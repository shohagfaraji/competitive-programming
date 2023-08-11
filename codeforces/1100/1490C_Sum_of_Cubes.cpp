#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N = 1e12+5;
unordered_set<ll> s;

void cubes(){
    for(ll i = 1 ; i * i * i <= N ; i++){
        s.insert(i * i * i);
    }
}

void Solve(){
    ll n;
    cin >> n;
    bool ck = false;
    for(ll i = 1 ; i * i * i <= n ; i++){
        if(s.count(n - i * i * i)){
            ck = true;
            break;
        }
    }
    cout << (ck ? "YES" : "NO") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cubes();
    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}