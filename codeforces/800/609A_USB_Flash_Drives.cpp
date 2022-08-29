#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, c = 0, s = 0;
    cin >> n >> m;
    
    vector<int> v(n);
    
    for(int i = 0 ; i < n ; i ++) cin >> v[i];
    
    sort(full(v), greater<int>());
    
    for(int i = 0 ; i < n ; i++){
        if(s < m){
            s += v[i];
            c ++;
        }
        else break;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
