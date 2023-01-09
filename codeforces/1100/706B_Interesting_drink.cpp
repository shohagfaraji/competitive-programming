#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    cin >> m;
    for(int i = 0 ; i < m ; i++){
        int x;
        cin >> x;
        int h = n - 1, l = 0, m;
        while(h - l > 1){
            m = (h + l) / 2;
            if(v[m] > x) h = m;
            else l = m;
        }
        if(x >= v[h]) cout << ++h << '\n';
        else if(x < v[l]) cout << 0 << '\n';
        else cout << ++l << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
