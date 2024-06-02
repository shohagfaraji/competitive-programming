#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    ll ans = 0;
    for(int i = n-2 ; i >= 0 ; i--){
        while(a[i]>=a[i+1] && a[i]){
            a[i] >>= 1;
            ans++;
        }
        if(a[i] == a[i+1]){
            cout << -1;
            return;
        }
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
