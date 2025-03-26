#include<bits/stdc++.h>
#define mx 5e5
using namespace std;

void Solve() {
    int a, b, c;
    cin >> a >> b >> c;
    a %= b;
    int i = 0;
    while(i < mx){
        a *= 10;
        int x = a / b;
        if(x == c){
            cout << i + 1;
            return;
        }
        a %= b;
        i++;
    }
    cout << -1;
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
