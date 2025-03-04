#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+3, 0);
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        a[x]++;
    }
    for(int i = 1 ; i <= n ; i++) {
        while(a[i] > 2) {
            a[i]--;
            a[i+1]++;
        }
    }
    for(int i = 1 ; i <= n+1 ; i++) {
        if(a[i] & 1) {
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
