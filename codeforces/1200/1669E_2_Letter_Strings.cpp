#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s, t;
    map<string, ll> m;
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> s;
        for(char c = 'a' ; c <= 'k' ; c++){
            if(c!=s[0]){
                t = c;
                t += s[1];
                ans += m[t];
            }
            if(c!=s[1]){
                t = s[0];
                t += c;
                ans += m[t];
            }
        }
        m[s]++;
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
