#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    s = '1' + s;
    int ans = 4;
    for(int i = 1 ; i <= 4 ; i++){
        if(s[i] == '0') s[i] = ':';
    }
    for(int i = 1 ; i <= 4 ; i++){
        ans += abs(s[i] - s[i-1]);
    }
    // cout << abs(s[0] - s[1]);
    // if(s[1] != '0') ans += abs(49 - s[1]);
    // cout << s;
    cout << ans;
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
