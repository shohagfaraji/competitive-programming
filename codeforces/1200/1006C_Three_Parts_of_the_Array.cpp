#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    ll ls, rs, mxs;
    ls = rs = mxs = 0;
    int i = 0, j = n - 1;
    while(i <= j) {
        if(ls == rs) {
            mxs = ls;
            if(a[i] < a[j]) {
                ls += a[i];
                i++;
            } else {
                rs += a[j];
                j--;
            }
        } else if(ls < rs) {
            ls += a[i];
            i++;
        } else {
            rs += a[j];
            j--;
        }
    }
    if(ls == rs) {
        mxs = ls;
    }
    cout << mxs;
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
