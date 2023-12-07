#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    map<char,int> m;
    for(char i : s) m[i]++;
    int ans = 0, mx = -1;
    for(auto i : m) mx = max(mx, i.second);
    if(n - mx >= mx){
        ans += (n & 1);
        cout << ans;
    } else cout << mx - (n - mx);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
