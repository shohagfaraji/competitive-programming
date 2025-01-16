#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    ll sm = 0, xr = 0;
    for(int &i : a){
        cin >> i;
        sm += i;
        xr ^= i;
    }
    if((sm & 1) == 0 && (sm >> 1) == xr){
        cout << "0\n";
    } else {
        cout << 2 << '\n';
        cout << xr << ' ' << (sm + xr);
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

