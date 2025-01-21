#include<bits/stdc++.h>
using namespace std;

bool ck(int lft, int msz, int x, int y){
    return (lft > 0 && msz > 0 && msz <= lft && x >= y);
}

void Solve() {
    int n, m, x;
    cin >> n >> m;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    multiset<int> ms;
    for(int i = 0 ; i < m ; i++){
        cin >> x;
        ms.insert(x);
    }
    sort(a.begin(), a.end());
    int lft = n, y = x;
    while(ck(lft, ms.size(), x, y)){
        auto it = prev(ms.end());
        x = *it, y = a[lft-1];
        ms.erase(it);
        if(x == y){
            lft--;
            continue;
        }
        ms.insert(x >> 1);
        ms.insert((x + 1) >> 1);
    }
    if(lft == 0 && ms.size() == 0){
        cout << "YES";
    } else {
        cout << "NO";
    }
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
