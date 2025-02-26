#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x, y = 0;
    cin >> n >> x;
    for(int i = 0 ; i < n ; i++) {
        int num = x;
        if((x & i) == i) num = i;
        y |= num;
        if(i == n-1 && y != x) num = x;
        cout << num << ' ';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
