#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    string s, t;
    cin >> s >> t;
    ll n = s.size(), i = 0;
    while(i < n && s[i] == t[i]) i++;
    if(i < n && s[i] < t[i]) swap(s[i], t[i]);
    i++;
    while(i < n){
        if(s[i] > t[i])
            swap(s[i], t[i]);
        i++;
    }
    cout << s << '\n';
    cout << t << '\n';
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
