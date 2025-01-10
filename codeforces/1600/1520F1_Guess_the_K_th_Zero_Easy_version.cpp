#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, t, k;
    cin >> n >> t >> k;
    int l = 1, r = n, m;
    while(l <= r){
        m = l + ((r - l) >> 1);
        cout << "? " << l << ' ' << m << endl;
        int x;
        cin >> x;
        int z = m - l + 1 - x;
        if(z >= k){
            r = m - 1;
        } else {
            l = m + 1;
            k -= z;
        }
    }
    cout << "! " << l;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << endl;
    }

    return 0;
}
