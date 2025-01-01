#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    int n, m, i = 0;
    n = s.size();
    m = t.size();
    for(char &c : s){
        if(i < m){
            if(c == t[i]){
                i++;
            } else if(c == '?'){
                c = t[i];
                i++;
            }
        }
        if(c == '?')
            c = 's';
    }
    if(i == m){
        cout << "YES\n";
        cout << s;
    } else {
        cout << "NO";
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
