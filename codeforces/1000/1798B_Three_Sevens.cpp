#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int m;
    cin >> m;
    vector<int> v[m+1], ck(5e4+5, 0);
    for(int i = 1 ; i <= m ; i++){
        int n; cin >> n;
        for(int j = 0 ; j < n ; j++){
            int x; cin >> x;
            v[i].push_back(x);
            ck[x] = i;
        }
    }
    vector<int> a(m+1, 0);
    for(int i = 1 ; i <= m ; i++){
        for(int j = 0 ; j < v[i].size() ; j++){
            if(ck[v[i][j]] == i){
                a[i] = v[i][j];
                break;
            }
        }
        if(!a[i]){
            cout << -1 << '\n';
            return;
        }
    }
    for(int i = 1 ; i <= m ; i++){
        cout << a[i] << ' ';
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
