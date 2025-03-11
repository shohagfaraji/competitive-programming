#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int d, st;
    cin >> d >> st;
    vector<int> mn(d), mx(d);
    int mnP = 0, mxP = 0;
    vector<int> ans(d);
    for(int i = 0 ; i < d ; i++) {
        cin >> mn[i] >> mx[i];
        mnP += mn[i];
        mxP += mx[i];
        ans[i] = mn[i];
    }
    if(mnP <= st && st <= mxP) {
        cout << "YES\n";
        st -= mnP;
        for(int i = 0 ; i < d ; i++) {
            if(st <= 0) break;
            if(st >= mx[i] - mn[i]) {
                ans[i] += mx[i] - mn[i];
                st -= mx[i] - mn[i];
            } else {
                ans[i] += st;
                st = 0;
            }
        }
        for(int &i : ans)
            cout << i << ' ';
    } else {
        cout << "NO";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
