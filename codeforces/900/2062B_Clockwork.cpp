#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n;
    int l, r, mx;
    bool ck = true;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        l = i;
        r = n - i - 1;
        mx = max(l, r);
        if(((mx << 1) + 1) > x){
            ck &= false;
        }
    }
    cout << (ck ? "YES" : "NO");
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
