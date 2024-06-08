#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    map<ll,char> m;
    for(int i = 0 ; i < s.size() ; i++){
        m[i] = s[i];
    }
    while(--n){
        cin >> s;
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] != '?'){
                if(m[i] == '?') m[i] = s[i];
                else if(m[i] != s[i]) m[i] = '1';
            }
        }
    }
    for(int i = 0 ; i < s.size() ; i++){
        if(m[i] == '?') cout << 'a';
        else if(m[i] == '1') cout << '?';
        else cout << m[i];
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
