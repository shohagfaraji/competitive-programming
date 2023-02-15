#include<bits/stdc++.h>
#define pb push_back
using namespace std;

int a[1001];
void Solve(){
    int n;
    cin >> n;
    vector<int> v(n), b;
    for(int i = n - 1 ; i >= 0 ; i--) cin >> v[i];
    for(int i = 0 ; i < n ; i++){
        if(!a[v[i]]){
            b.pb(v[i]);
            ++a[v[i]];
        }
    }
    cout << b.size() << '\n';
    for(int i = b.size() - 1 ; i >= 0 ; i--){
        if(b[i]) cout << b[i] << ' ';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}

