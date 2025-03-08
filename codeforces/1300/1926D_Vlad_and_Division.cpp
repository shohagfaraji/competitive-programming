#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    map<int,int> mp;
    int ans = 0;
    for(int i = 0 ; i < n ; i++) {
        int x; cin >> x;
        if(!mp[x]) {
            ans++;
            mp[((1<<31)-1)^x]++;
        } else {
            mp[x]--;
        }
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
