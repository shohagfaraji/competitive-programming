#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k, c = 0;
    cin >> n >> m;
    vector<int> v(m+1);
    fill(full(v), 1);
    for(int i = 0 ; i < n ; i++){
        int l, r;
        cin >> l >> r;
        for(int j = l ; j <= r ; j++){
            v[j] = 0;
        }
    }
    for(int j = 1 ; j <= m ; j++){
        if(v[j]) c++;
    }
    cout << c << '\n';
    for(int j = 1 ; j <= m ; j++){
        if(v[j]) cout << j << ' ';
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
