#include<bits/stdc++.h>
using namespace std;

map<int,int> mp;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        a[i] = mp[a[i]];
    }
    vector<int> sq(6);
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == 0) {
            sq[0]++;
        } else {
            if(sq[a[i]-1] > 0) {
                sq[a[i]-1]--;
                sq[a[i]]++;
            }
        }
    }
    cout << n - sq[5] * 6;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    mp[4] = 0;
    mp[8] = 1;
    mp[15] = 2;
    mp[16] = 3;
    mp[23] = 4;
    mp[42] = 5;

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
