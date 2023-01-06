#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, x, a, b;
    cin >> n >> m;
    string s = string(m, 'B');
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a = min(x - 1, m - x);
        b = max(x - 1, m - x);
        if(s[a] != 'A') s[a] = 'A';
        else s[b] = 'A';
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
