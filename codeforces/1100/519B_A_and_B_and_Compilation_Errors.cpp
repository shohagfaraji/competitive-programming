#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n-1), c(n-2);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    for(int i = 0 ; i < n-1 ; i++) cin >> b[i];
    for(int i = 0 ; i < n-2 ; i++) cin >> c[i];
    sort(full(a));
    sort(full(b));
    sort(full(c));
    bool ck = 0;
    for(int i = 0 ; i < n - 1 ; i++){
        if(a[i] != b[i]){
            ck = 1;
            cout << a[i] << '\n';
            break;
        }
    }
    if(!ck) cout << a[n-1] << '\n';
    else ck = 0;
    for(int i = 0 ; i < n - 2 ; i++){
        if(b[i] != c[i]){
            ck = 1;
            cout << b[i] << '\n';
            break;
        }
    }
    if(!ck) cout << b[n-2] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}

