#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c, x, y, p = -1, q = 0;
    string s;
    cin >> n >> s;
    c = x = y = 0;
    for(int i = 0 ; i < n ; i++){
        p = x;
        q = y;
        if(s[i] == 'R') x++;
        else y++;
        if(p == q && s[i] == s[i - 1]) c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
