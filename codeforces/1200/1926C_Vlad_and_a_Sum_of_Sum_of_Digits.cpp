#include<bits/stdc++.h>
#define mx 200002
#define ll long long
using namespace std;

vector<ll> ans(mx);

int digitSum(int n) {
    int s = 0;
    while(n > 0) {
        s += (n % 10);
        n /= 10;
    }
    return s;
}

void Solve() {
    int n;
    cin >> n;
    cout << ans[n];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    for(int i = 1 ; i <= mx ; i++) {
        ans[i] = ans[i-1] + digitSum(i);
    }

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
