#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    int a[27], b[27];
    fill(a, a + 27, 0);
    fill(b, b + 27, 0);
    for(auto i : s){
        i > 90 ? a[i-96]++ : b[i-64]++;
    }
    int ans = 0;
    for(int i = 1 ; i < 27 ; i++){
        int mn = min(a[i], b[i]);
        ans += mn;
        a[i] -= mn;
        b[i] -= mn;
        int t = min(k, max(a[i], b[i]) / 2);
        k -= t;
        ans += t;
    }
    cout << ans << '\n';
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