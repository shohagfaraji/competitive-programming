#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, m, k, c = 0;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    ++v[0];
    for(int i = 1 ; i < n ; i++){
        if(v[i] == 1 && i < n - 1) ++v[i];
        while(!(v[i] % v[i - 1])) ++v[i];
    }
    for(int i = 0 ; i < n ; i++){
        cout << v[i] << ' ';
    }
    cout << '\n';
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
