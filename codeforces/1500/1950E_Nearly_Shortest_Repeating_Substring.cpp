#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    for(int i = 1 ; i <= n ; i++) {
        if(n % i == 0) {
            int dif = 0;
            for(int j = 0 ; j < i ; j++) {
                for(int k = j+i ; k < n ; k+=i) {
                    dif += (s[j] != s[k]);
                }
            }
            if(dif <= 1) {
                cout << i;
                return;
            }
            dif = 0;
            for(int j = n-i ; j < n ; j++) {
                for(int k = j-i ; k >= 0 ; k-=i) {
                    dif += (s[j] != s[k]);
                }
            }
            if(dif <= 1) {
                cout << i;
                return;
            }
        }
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
