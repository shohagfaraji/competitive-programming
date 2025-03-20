#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> b(n+2);
    for(int &i : b) cin >> i;
    sort(b.begin(), b.end());
    long long s = 0;
    for(int i = 0 ; i < n ; i++) s += b[i];
    if(s == b[n]) {
        for(int i = 0 ; i < n ; i++)
            cout << b[i] << ' ';
        return;
    }
    s += b[n];
    for(int i = 0 ; i < n + 1 ; i++) {
        if(s - b[i] == b[n+1]) {
            for(int j = 0 ; j < n + 1 ; j++) {
                if(i == j) continue;
                cout << b[j] << ' ';
            }
            return;
        }
    }
    cout << -1;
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
