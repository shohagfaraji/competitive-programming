#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    unordered_map<int,int> divC;
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        int j = 2;
        while(x >= j * j) {
            if(x % j == 0) {
                divC[j]++;
                x /= j;
            } else {
                j++;
            }
        }
        if(x > 1) divC[x]++;
    }
    for(auto &[x, c] : divC) {
        if(c % n) {
            cout << "NO";
            return;
        }
    }
    cout << "YES";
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
