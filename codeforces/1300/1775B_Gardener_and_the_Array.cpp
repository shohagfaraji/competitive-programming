#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    map<int,int> m;
    vector<vector<int>> a(n);
    for(int i = 0 ; i < n ; i++) {
        int k;
        cin >> k;
        a[i].assign(k, 0);
        for(int j = 0 ; j < k ; j++) {
            cin >> a[i][j];
            m[a[i][j]]++;
        }
    }
    bool ck = false;
    for(int i = 0 ; i < n ; i++) {
        bool pos = true;
        for(int &j : a[i]) {
            if(m[j] == 1) pos = 0;
        }
        ck |= pos;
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
