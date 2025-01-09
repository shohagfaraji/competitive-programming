#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    ll mn = 0, mx = 1e9+7, x;
    for(int i = 1 ; i < n ; i++){
        if(a[i-1] == a[i]) {
            continue;
        } else if(a[i-1] < a[i]){
            x = (a[i-1] + a[i]) >> 1;
            mx = min(mx, x);
        } else {
            x = (a[i-1] + a[i] + 1) >> 1;
            mn = max(mn, x);
        }
        if(mn > mx){
            cout << -1;
            return;
        }
    }
    cout << mn;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
