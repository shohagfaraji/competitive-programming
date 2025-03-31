#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    string s;
    cin >> s;
    if(s.find("it") != string::npos) {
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
