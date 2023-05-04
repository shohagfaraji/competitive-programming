#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    int n = s.size(), m = t.size(), x, d = 0, l, r;
    x = s.find(t[0]);
    for(int i = 1 ; i < m ; i++){
        l = r = x;
        bool a = false, b = false;
        while(l >= 0 || r < n){
            if(s[x] == t[i]) break;
            if(l >= 0 && s[l] == t[i]){
                a = true;
                d += x - l;
                break;
            } else if(r < n && s[r] == t[i]){
                b = true;
                d += r - x;
                break;
            }
            l--; r++;
        }
        x = (a ? l : r);
    }
    cout << d << '\n';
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
