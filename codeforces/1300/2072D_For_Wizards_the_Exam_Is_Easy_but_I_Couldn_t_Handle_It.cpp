#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int inv = 0, l = 0, r = 0;
    for(int i = 0 ; i < n ; i++) {
        int gr = 0, sm = 0;
        for(int j = i + 1 ; j < n ; j++) {
            gr += (a[i] < a[j]);
            sm += (a[i] > a[j]);
            if(inv > gr - sm) {
                inv = gr - sm;
                l = i, r = j;
            }
        }
    }
    cout << ++l << ' ' << ++r;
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
