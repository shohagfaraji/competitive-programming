#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, s = 0;
    cin >> n >> m;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    for(int i = 0 ; i < m ; i++){
        if(v[i] < 0) s += -(v[i]);
    }

    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
