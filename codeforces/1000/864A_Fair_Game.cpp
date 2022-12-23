#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    if(v[0] == v[n/2 - 1] && v[n / 2] == v[n - 1] && v[0] != v[n - 1]){
        Y; cout << v[0] << ' ' << v[n - 1] << '\n';
    }
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
