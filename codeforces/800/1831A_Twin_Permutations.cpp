#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    vector<int> v(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> v[i];
    vector<int> b(n+1, 0);
    m = (n * (n + 1)) / n;
    int p = 1, q = n;
    for(int i = n ; i ; i--){
        b[i] = m - v[i];
    }
    for(int i = 1 ; i <= n ; i++) cout << b[i] << ' ';
    cout << '\n';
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
