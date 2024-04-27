#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool ck(char c, int n, int m, vector<string>&s){
    bool l, r, u, d;
    l = r = u = d = false;
    for(int i = 0 ; i < n ; i++){
        if(s[i][0] == c){
            l = true;
            break;
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(s[i][m-1] == c){
            r = true;
            break;
        }
    }
    for(int i = 0 ; i < m ; i++){
        if(s[0][i] == c){
            u = true;
            break;
        }
    }
    for(int i = 0 ; i < m ; i++){
        if(s[n-1][i] == c){
            d = true;
            break;
        }
    }
    return (l && r && u && d);
}

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<string> s(n);
    for(auto &i : s) cin >> i;
    char b = 'B', w = 'W';
    if(ck(b, n, m, s)) cout << "YES";
    else if(ck(w, n, m, s)) cout << "YES";
    else cout << "NO";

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
