#include<bits/stdc++.h>
using namespace std;

int digitLen(int n) {
    int c = 0;
    while(n > 0) {
        c++;
        n /= 10;
    }
    return c;
}

void Solve() {
    int n, m, x;
    cin >> n;
    priority_queue<int> pqA, pqB;
    m = n;
    while(m--) {
        cin >> x;
        pqA.push(x);
    }
    while(n--) {
        cin >> x;
        pqB.push(x);
    }
    int vA, vB, ans = 0;
    while(!pqA.empty()) {
        vA = pqA.top();
        vB = pqB.top();
        if(vA != vB) {
            ans++;
            if(vA > vB) {
                pqA.pop();
                x = digitLen(vA);
                pqA.push(x);
            } else {
                pqB.pop();
                x = digitLen(vB);
                pqB.push(x);
            }
        } else {
            pqA.pop();
            pqB.pop();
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
