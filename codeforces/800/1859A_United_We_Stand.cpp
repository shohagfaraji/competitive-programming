#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, mx = -1;
    cin >> n;
    vector<int> a(n);
    set<int> s;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        s.insert(a[i]);
        mx = max(mx, a[i]);
    }
    int c = count(full(a), mx);
    if(s.size() == 1){
        cout << -1 << '\n';
        return;
    }
    cout << n - c << ' ' << c << '\n';
    for(int i = 0 ; i < n ; i++){
        if(a[i] != mx) cout << a[i] << ' ';
    }
    cout << '\n';
    for(int i = 0 ; i < n ; i++){
        if(a[i] == mx) cout << a[i] << ' ';
    }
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
