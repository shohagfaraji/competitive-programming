#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int c = 1;
    while(n % c == 0) c++;
    string s(n, '_');
    for(int i = 0 ; i < n ; i++) {
        s[i] = 'a' + (i % c);
    }
    cout << s;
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
