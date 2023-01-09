#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, b, c = 0;
    cin >> a >> b >> n;
    vector<double> v(n);
    double x, y, z, p, q;
    for(int i = 0 ; i < n ; i++){
        cin >> x >> y >> z;
        p = sqrt((pow(a - x, 2)) + pow(b - y, 2));
        q = 1.0 * p / z;
        v[i] = q;
    }
    sort(full(v));
    cout << fixed << setprecision(20) << v[0] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
