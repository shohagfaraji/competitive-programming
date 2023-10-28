#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

char ck(string &s, int n){
    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i-1]) return s[i];
    }
    return 'x';
}

void Solve(){
    int n, m;
    string s, t;
    cin >> n >> m >> s >> t;
    char c = ck(s, n), d;
    if(c == 'x'){
        cout << "YES";
        return;
    }
    if(ck(t, m) != 'x'){
        cout << "NO";
        return;
    }
    bool ck1 = true, ck2 = (t[0] == t[m-1]);
    if(!ck2){
        cout << "NO";
        return;
    }
    d = t[0];
    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i-1] && s[i] == d){
            ck1 = false;
            break;
        }
    }
    cout << (ck1 ? "YES" : "NO");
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
