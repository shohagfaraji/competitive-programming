#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), f = 1;
    for(int i = 0 ; i < n ; i++){
        if(i && s[i] == s[i-1] && f){
            f = 0;
            if(s[i-1]=='z'){
                cout << 'a';
            } else cout << char(s[i]+1);
        }
        cout << s[i];
    }
    if(f){
        // cout << s;
        cout << (s[n-1] == 'z' ? 'a' : 'z');
    }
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
