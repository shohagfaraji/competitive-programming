#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int sqt = sqrt(n);
    set<int> ans;
    ans.insert(0);
    for(int i = 1 ; i <= sqt ; i++) {
        ans.insert(i);
        ans.insert(n / i);
    }
    cout << ans.size() << '\n';
    for(int i : ans)
        cout << i << ' ';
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

