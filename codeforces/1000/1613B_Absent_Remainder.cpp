#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    set<int> s;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        s.insert(x);
    }
    auto i = s.begin();
    int mn = *i++, p = (n >> 1);
    while(p--){
        cout << *i++ << ' ' << mn << '\n';
    }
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
