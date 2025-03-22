#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    if(a[n-1] != 0) {
        cout << "NO";
        return;
    }
    cout << "YES\n";
    vector<int> ans;
    int c = 0, x = 0;
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == 0) {
            ans.emplace_back(i-x);
            while(c > 0) {
                ans.emplace_back(0);
                c--;
            }
            x = i + 1;
        } else {
            c++;
        }
    }
    reverse(ans.begin(), ans.end());
    for(int &i : ans) cout << i << ' ';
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
