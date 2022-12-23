#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll Solve(){
    int n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    reverse(full(v));
    for(int i = 1 ; i < n ; i++){
        v[i] = v[i] + v[i - 1];
    }
    return *max_element(full(v));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int ts;
    cin >> ts;

    while(ts--){
        cout << Solve() << '\n';
    }

    return 0;
}
