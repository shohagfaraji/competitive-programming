#include<bits/stdc++.h>
using namespace std;

int n, i, j;
string s[2];

bool f(int i, int j){
    if(j == n) return 1;
    if(s[i][j] == 'W') return 0;
    if(s[1-i][j] == 'B') return f(1-i, ++j);
    return f(i, ++j);
}

void Solve(){
    cin >> n >> s[0] >> s[1];
    bool ck = f(0, 0);
    ck |= f(1, 0);
    cout << (ck ? "YES" : "NO");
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
