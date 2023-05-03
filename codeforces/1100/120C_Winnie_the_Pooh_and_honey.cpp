#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    int kg = 0;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        kg += (3 * k > x ? x % k : x - (3 * k));
    }
    cout << kg << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    Solve();

    return 0;
}
