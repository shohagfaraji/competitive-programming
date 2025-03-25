#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f(vector<int> &a) {
    for(int i = 0 ; i <= 5 ; i++) {
        if(a[i] > 0) return false;
    }
    return true;
}

void Solve() {
    int n;
    cin >> n;
    vector<int> a(6, 0);
    a[0] = 3;
    a[1] = 1;
    a[2] = 2;
    a[3] = 1;
    a[5] = 1;
    int ans = 0;
    for(int i = 0 ; i < n ; i++) {
        int x; cin >> x;
        if(x > 5) continue;
        a[x]--;
        if(f(a) && ans == 0) ans = i + 1;
    }
    cout << ans;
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
