#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s; cin >> s;
    int n = s.size();
    s[0] = s[n-1];
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}