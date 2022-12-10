#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n), a, b;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] & 1) a.pb(v[i]);
        else b.pb(v[i]);
    }
    a.insert(a.end(), full(b));
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << ' ';
    }
    cout << '\n';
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
