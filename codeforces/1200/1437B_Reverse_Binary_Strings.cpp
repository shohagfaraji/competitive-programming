#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int ans = (s[0] == s[n-1]);
    for(int i = 1 ; i < n ; i++) {
        ans += (s[i-1] == s[i]);
    }
    cout << (ans>>1);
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
