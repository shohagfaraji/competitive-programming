#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    string s;
    cin >> s;
    map<char, ll> m;
    char c;
    ll x = 0, n = s.size();
    for(char i : s){
        m[i]++;
        if(x < m[i]){
            x = m[i];
            c = i;
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(c == 'S') {
            cout << 'R';
        } else if(c == 'R') {
            cout << 'P';
        } else {
            cout << 'S';
        }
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
