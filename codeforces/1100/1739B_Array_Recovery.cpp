#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    vector<int> v(n), a;
    bool ck = 0;
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    x = v[0] + v[1];
    a.pb(v[0]);
    for(int i = 2 ; i <= n ; i++){
        a.pb(x);
        x += v[i];
    }
    for(int i = 1 ; i < n ; i++){
        if(v[i] <= a[i - 1] && v[i]){
            ck = 1;
            break;
        }
    }
    if(ck) cout << -1 << '\n';
    else{
        for(int i = 0 ; i < n ; i++){
            cout << a[i] << ' ';
        }
        cout << '\n';
    }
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
