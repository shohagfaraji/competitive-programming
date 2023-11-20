#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    ll ans = 0, x;
    for(int i = n - 2 ; i >= 0 ; i--){
        if(a[i] <= a[i+1]) continue;
        x = (a[i] - 1) / a[i+1];
        ans += x;
        a[i] = (a[i] / ++x);
    }
    cout << ans;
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
