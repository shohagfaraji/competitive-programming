#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n;
    bool ck = true;
    for(int i = 1 ; i <= n ; i++) {
        cin >> x;
        bool f = false;
        for(int j = i + 1 ; j >= 2 ; j--){
            if(x % j){
                f = true;
                break;
            }
        }
        ck &= f;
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
