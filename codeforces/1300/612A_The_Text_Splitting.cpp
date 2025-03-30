#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, p, q;
    string s;
    cin >> n >> p >> q >> s;
    for(int i = 0 ; i <= n ; i++) {
        for(int j = 0 ; j <= n ; j++) {
            if(p * i + q * j == n) {
                int k = 0;
                cout << i + j << '\n';
                while(k < i) {
                    cout << s.substr(k*p, p);
                    cout << '\n';
                    k++;
                }
                j += k;
                int x = k * p;
                while(k < j) {
                    cout << s.substr(x, q);
                    cout << '\n';
                    k++;
                    x += q;
                }
                return;
            }
        }
    }
    cout << -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
    }

    return 0;
}
