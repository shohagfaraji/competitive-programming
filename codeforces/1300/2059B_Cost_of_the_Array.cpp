#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    if(n == k) {
        int i, j;
        for(i = 1, j = 1; i < n; i+=2) {
            if(j != a[i]) {
                cout << j;
                return;
            }
            j++;
        }
        cout << j;
    } else {
        k--;
        bool flg = false;
        for(int i = 1 ; i <= n - k ; i++) {
            if(a[i] != 1) {
                flg = true;
                break;
            }
        }
        cout << (flg ? 1 : 2);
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
