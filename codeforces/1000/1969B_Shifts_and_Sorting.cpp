#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> s;
    n = s.size();
    ll ans, x, y, c;
    ans = x = c = y = 0;
    int i = 0;
    while(s[i] == '0') i++;
    for(; i < n ; i++){
        while(i < n && s[i] == '1'){c++;i++;}
        if(s[i]=='0') ans += c + 1;
    }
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
