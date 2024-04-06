#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;
    c = count(full(s), '1');
    bool ck = false;
    for(int i = 0 ; i < n-1 ; i++){
        if(s[i] == s[i+1] && s[i] == '1') ck = true;
    }
    if(ck && c == 2) cout << "NO";
    else cout << (c & 1 ? "NO" : "YES");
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
