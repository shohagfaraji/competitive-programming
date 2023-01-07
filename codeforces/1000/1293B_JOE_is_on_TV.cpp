#include<bits/stdc++.h>
using namespace std;

void Solve(){
    double n, s = 0;
    cin >> n;
    for(int i = 1 ; i <= n ; i++){
        s += 1.0 / i;
    }
    cout << fixed << setprecision(12) << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
