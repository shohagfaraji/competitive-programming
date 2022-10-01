#include <bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    ll s = v[0] + 1;

    for(int i = 1 ; i < n ; i++){
        if(v[i] != v[i-1]) s += abs(v[i] - v[i-1]) + 2;
        else s += 2;
    }

    cout << s << '\n';
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
