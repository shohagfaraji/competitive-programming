#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<bool> a(n+1, true); 
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        a[x] = false;
    }
    for(int i = 0 ; i <= n ; i++){
        if(a[i]) {
            cout << i;
            return;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}