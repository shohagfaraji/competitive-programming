#include<bits/stdc++.h>
using namespace std;

void Solve() {
    for(int i = 0 ; i < 6 ; i++) {
        cout << i << endl;
        string s;
        cin >> s;
        if(s[0] == 'w' || s[0] == 'a' || s[2] == ' ') {
            cout << "grumpy";
            return;
        }
    }
    cout << "normal";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
    }

    return 0;
}
