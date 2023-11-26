#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int ans = 0, c = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '#'){
            if(c > 2) c = 2;
            ans += c;
            c = 0;
        } else c++;
        if(c >= 3){
            ans = 2;
            break;
        }
    }
    if(c >= 3) ans = 2;
    else ans += c;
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
