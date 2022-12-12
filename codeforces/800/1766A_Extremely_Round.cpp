#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int x, n = s.size(), m = s[0] - 48;
    x = (n - 1) * 9 + m;
    cout << x << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();
//        cout << Solve() << '\n';

    return 0;
}
