#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    int n, m, i, j, mn;
    n = s.size();
    m = t.size();
    i = (mn = min(n, m));
    j = n + m - mn;
    if(n > m){
        swap(n, m);
        swap(s, t);
    }
    s = '_' + s;
    t = '^' + t;
    while(i && s[i] == t[j]) {i--; j--;}
    cout << i + j;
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
