#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n, c = 1;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    if(n == 1){
        cout << "1\n" << a[0] << '\n';
        return;
    }
    vector<int> b;
    for(int i = 1 ; i < n ; i++){
        if(a[i-1] > a[i]) b.pb(a[i]);
        b.pb(a[i]);
    }
    cout << b.size() + 1 << '\n';
    cout << a[0] << ' ';
    for(int i : b) cout << i << ' ';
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
