#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string hexa;
    cin >> hexa;
    string dec = hexa.substr(1);
    int num = stoi(dec);
    cout << (num & 1);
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
