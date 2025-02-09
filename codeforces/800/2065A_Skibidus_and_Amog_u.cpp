#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    if(s[n-2] == 'u' && s[n-1] == 's'){
        s.pop_back();
        s.pop_back();
        s.push_back('i');
    }
    cout << s;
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
