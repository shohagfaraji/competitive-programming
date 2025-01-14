#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s, t;
    cin >> n >> s >> t;
    bool ck = true;
    for(int i = 0 ; i < n && ck ; i++){
        if(s[i] == t[i]) continue;
        if(t[i] != s[i]+1 || i == n-1){
            ck = false;
        }
        int j = i + 1;
        while(s[i] == s[j]) j++;
        if(t[i] != s[j] || j == n){
            ck = false;
        }
        swap(s[i], s[j]);
    }
    cout << (ck ? "YES" : "NO");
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
