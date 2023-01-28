#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    string s;
    cin >> m >> s;
    n = count(full(s), '0');
    cout << m - 2 * min(n, m - n) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
