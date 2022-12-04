#include<bits/stdc++.h>
using namespace std;

int solve(){
    int n, m, s = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
        v[i] = s;
    }
    cin >> m;
    for(int i = 0 ; i < m ; i++){
        int x;
        cin >> x;
        bool ck = 0;
        int l = 0, h = n - 1, md;
        while(l <= h){
            md = ((h - l) / 2) + l;
            if(v[md] == x){
                ck = 1;
                cout << ++md << '\n';
                break;
            }
            if(v[md] < x) l = md + 1;
            else h = md - 1;
        }
        if(!ck) cout << ++l << '\n';
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    solve();

    return 0;
}
