#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int x, idx;
    cin >> x;
    vector<int> a;
    a.emplace_back(x);
    for(int i = 0 ; i < 31 ; i++){
        if((x >> i) & 1){
            if(x == (1 << i)){
                idx = i;
                break;
            }
            x -= (1 << i);
            a.emplace_back(x);
        }
    }
    while(idx > 0){
        x -= (1 << (idx - 1));
        a.emplace_back(x);
        idx--;
    }
    cout << a.size() << '\n';
    for(int &i : a) cout << i << ' ';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
