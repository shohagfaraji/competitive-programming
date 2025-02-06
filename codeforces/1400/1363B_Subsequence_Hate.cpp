#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> a(n+1, 0);
    for(int i = 0 ; i < n ; i++){
        a[i+1] = a[i] + (s[i] == '1');
    }
    int ans0, ans1;
    ans0 = ans1 = INT_MAX;
    for(int i = 1 ; i <= n ; i++){
        ans0 = min(ans0, (n-i)-(a[n]-a[i]) + a[i]);
        ans1 = min(ans1, (i-a[i])+(a[n]-a[i]));
    }
    cout << min(ans0, ans1);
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
