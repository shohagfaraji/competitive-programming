#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), w(k);
    for(int &i : a) cin >> i;
    for(int &i : w) cin >> i;
    sort(a.rbegin(), a.rend());
    sort(w.begin(), w.end());
    ll ans = 0;
    for(int i = 0 ; i < k ; i++)
        ans += a[i], w[i]--;
    int d = k;
    for(int i = 0 ; i < k ; i++){
        if(w[i] == 0){
            ans += a[i];
        } else {
            d += w[i];
            ans += a[d-1];
        }
    }
    cout << ans;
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

