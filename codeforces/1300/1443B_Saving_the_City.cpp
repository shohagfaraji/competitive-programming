#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a, b;
    string s;
    cin >> a >> b >> s;
    bool ck = count(full(s), '1')>0;
    int n = s.size(), i = 0, ans = 0;
    while(i < n && s[i]=='0') i++;
    int c = 1;
    for(i++ ; i < n ; i++){
        while(i < n){
            if(s[i-1]==s[i]){
                c++;
                i++;
            } else {
                if(s[i-1]=='0')
                    ans += min(a, b * c);
                c = 1;
                break;
            }
        }
    }
    if(ck) ans += a;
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
