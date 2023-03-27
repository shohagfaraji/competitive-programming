#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    int mx, mn;
    mx = mn = v[0];
    for(int i = 1 ; i < n ; i++){
        mx = (mx | v[i]);
        mn = (mn & v[i]);
    }
    cout << mx - mn << '\n';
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

