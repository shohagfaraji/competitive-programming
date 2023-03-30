#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    int c = 1, mx = 1;
    for(int i = 1 ; i < n ; i++){
        if(v[i - 1] < v[i]) c++;
        else c = 1;
        mx = max(mx, c);
    }
    if(mx < c) mx = c;
    cout << mx << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
