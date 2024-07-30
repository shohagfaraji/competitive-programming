#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<string> s(2);
    for(auto &i : s) cin >> i;
    ll ans = 0;
    for(int i = 1 ; i + 1 < n ; i++){
        if(s[0][i]=='.' && s[1][i-1]=='x' && s[1][i+1] == 'x'){
            if(s[0][i-1]=='.' && s[0][i+1]=='.' && s[1][i]=='.'){
                ans++;
            }
        }
    }
    for(int i = 1 ; i + 1 < n ; i++){
        if(s[1][i]=='.' && s[0][i-1]=='x' && s[0][i+1] == 'x'){
            if(s[1][i-1]=='.' && s[1][i+1]=='.' && s[0][i]=='.'){
                ans++;
            }
        }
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
