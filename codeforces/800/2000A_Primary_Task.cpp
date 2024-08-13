#include<bits/stdc++.h>
using namespace std;    

void Solve(){
    string s, t = "";
    cin >> s;
    int n = s.size();
    bool ck = (n > 2);
    for(int i = 2 ; i < n ; i++){
        t += s[i];
    }
    if(ck){
        ck &= (s[0]=='1'&&s[1]=='0');
        int m = stoi(t);
        ck &= (m >= 2);
        s = to_string(m);
        m = s.size();
        int mn = min(m, n);
        for(int i = 0 ; i < mn ; i++){
            if(s[i]!=t[i]){
                ck = false;
                break;
            }
        }
    }
    cout << (ck ? "YES" : "NO");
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
