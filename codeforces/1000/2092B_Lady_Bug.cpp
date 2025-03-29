#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n;
    string a, b;
    cin >> n >> a >> b;
    ll ao = 0, ae = 0;
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == '1') {
            if(i & 1) ao++;
            else ae++;
        }
    }
    for(int i = 0 ; i < n ; i++) {
        if(b[i] == '0') {
            if(i & 1) ae--;
            else ao--;
        }
    }
    if(ao <= 0 && ae <= 0) {
        cout << "YES";
    } else {
        cout << "NO";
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
