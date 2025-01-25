#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x, t;
    cin >> n >> x;
    vector<int> a(n+1, 0);
    for(int i = 0 ; i < n ; i++){
        cin >> t;
        if(t <= n)
            a[t]++;
    }
    for(int i = 0 ; i <= n ; i++) {
        if(a[i] == 0){
            cout << i;
            return;
        }
        if(i + x <= n)
            a[i+x] += a[i]-1;
    }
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
