#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int b[30]{};
    for(int i = 0 ; i < n ; i++) {
        int x; cin >> x;
        for(int j = 0 ; j < 30 ; j++) {
            if((x>>j) & 1) b[j]++;
        }
    }
    vector<int> ans;
    for(int i = 1 ; i <= n ; i++) {
        bool ck = true;
        for(int j = 0 ; j < 30 ; j++) {
            if(b[j] % i) {
                ck = false;
                break;
            }
        }
        if(ck) ans.emplace_back(i);
    }
    for(int &i : ans)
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
