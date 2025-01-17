#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int ans = 0;
    for(int i = 1 ; i < (n>>1) ; i++){
        if(a[i-1] == a[i] || a[n-i-1] == a[n-i]){
            swap(a[i], a[n-i-1]);
        }
    }
    for(int i = 1 ; i < n ; i++){
        ans += (a[i-1] == a[i]);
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
