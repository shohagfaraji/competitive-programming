#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    int m = 1e9;
    for(int i = 2 ; i < n ; i++){
        if((v[i] - v[i-2]) < m) m = v[i] - v[i-2];
    }

    cout << m << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
