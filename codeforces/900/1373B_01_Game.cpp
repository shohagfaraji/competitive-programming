#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), p, q;
    p = count(full(s), '1'), q = n - p;
    n = min(p, q);
    cout << (n & 1 ? "DA" : "NET") << '\n';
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
