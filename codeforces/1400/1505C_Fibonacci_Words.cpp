#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    for(int i = 2 ; i < n ; i++) {
        int a = s[i-2] - 'A';
        int b = s[i-1] - 'A';
        int c = s[i] - 'A';
        if((a + b) % 26 != c) {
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
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
