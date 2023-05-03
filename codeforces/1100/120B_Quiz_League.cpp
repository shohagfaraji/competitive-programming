#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    if(v[k-1]){
        cout << k << '\n';
        return;
    }
    int i = (k == n ? 0 : k);
    while(true){
        if(v[i]){
            cout << ++i << '\n';
            return;
        }
        i++;
        if(i == n) i = 0;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    Solve();

    return 0;
}
