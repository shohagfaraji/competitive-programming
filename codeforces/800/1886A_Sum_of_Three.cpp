#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    int i = 1, j = 2;
    n -= 3;
    if(n % 3 && n >= 4 && n != 6){
        cout << "YES" << '\n';
        cout << i << ' ' << j << ' ' << n;
    } else if(!(n % 3) && n >= 4 && n != 6){
        cout << "YES" << '\n';
        cout << i << ' ' << j + 2 << ' ' << n - 2;
    } else cout << "NO";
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
