#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> v, idx;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(find(full(v), x) == v.end()){
            v.push_back(x);
            idx.push_back(i+1);
        }
    }
    if(v.size() >= k){
        cout << "YES" << '\n';
        for(int i = 0 ; i < k ; i++){
            cout << idx[i] << ' ';
        }
        cout << '\n';
    }
    else cout << "NO" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
