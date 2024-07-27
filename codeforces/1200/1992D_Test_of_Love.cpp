#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    int n, m, k;
    cin >> n >> m >> k >> s;
    s = "L" + s + "L";
    n += 2;
    bool ck = true, ok;
    int at = 0;
    while(at < n-1){
        if(s[at]=='L'){
            ok = false;
            for(int i = at+1 ; i < n && i <= at+m ; i++){
                if(s[i]=='L'){
                    ok = true;
                    at = i;
                    break;
                }
            }
            if(!ok){
                at += m;
                if(s[at]=='C'){
                    ck = false;
                    break;
                }
            }
        } else {
            at += 1;
            if(s[at]=='C'){
                ck = false;
                break;
            }
            k -= 1;
        }
    }
    cout << (ck && k >= 0 ? "YES" : "NO");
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
