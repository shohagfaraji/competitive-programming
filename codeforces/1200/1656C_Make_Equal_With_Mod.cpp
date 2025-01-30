#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool o = false;
    for(int &i : a) {
        cin >> i;
        o |= (i == 1);
    }
    sort(full(a));
    for(int i = 1 ; i < n ; i++) {
        if(o && a[i-1] + 1 == a[i]) {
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
