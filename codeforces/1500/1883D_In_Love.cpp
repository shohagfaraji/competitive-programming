#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    char c;
    int x, l, r;
    bool ck = false;
    multiset<int> s, e;
    while(n--){
        cin >> c >> l >> r;
        if(c == '+'){
            s.insert(l);
            e.insert(r);
        } else {
            s.erase(s.find(l));
            e.erase(e.find(r));
        }
        auto i = s.upper_bound(*(e.begin()));
        cout << (i != s.end() ? "YES" : "NO") << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
