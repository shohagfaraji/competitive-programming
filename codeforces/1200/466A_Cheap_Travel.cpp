#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    float p = n * a, q = (1.0 * n / m) * b;
    if(p > q) p = ((n % m) * a) + (n / m) * b;
    cout << min((int) p, ((n / m) + 1) * b) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
