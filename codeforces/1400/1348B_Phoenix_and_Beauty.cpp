#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    set<int> s;
    vector<int> a(n);
    for(int &i : a) {
        cin >> i;
        s.insert(i);
    }
    if(s.size() <= k){
        vector<int> b;
        for(int i : s)
            b.emplace_back(i);
        int x = 1;
        for(int i = 1 ; i <= n ; i++){
            if(s.lower_bound(i) == s.upper_bound(i)){
                x = i; break;
            }
        }
        while(b.size() < k)
            b.emplace_back(x);
        int m = n * k;
        cout << m << '\n';
        for(int i = 0 ; i < m ; i++){
            cout << b[i % b.size()] << ' ';
        }
    } else {
        cout << -1;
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

