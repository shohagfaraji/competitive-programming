#include<bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
    if (!b) return a;
    return gcd(b, a % b);
}
 
int lcm(int a, int b){
    return (a / gcd(a, b)) * b;
}

void Solve(){
    string s, t;
    cin >> s >> t;
    int n, m, lcs, x;
    n = s.size();
    m = t.size();
    lcs = lcm(n, m);
    string p = "", q = "";
    x = lcs / n;
    while(x--) p += s;
    x = lcs / m;
    while(x--) q += t;
    cout << (p == q ? p : "-1");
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
