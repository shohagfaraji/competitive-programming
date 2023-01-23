#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
int a[N];
void Solve(){
    int n, m, x;
    cin >> n >> m;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    set<int> s;
    for(int i = n - 1 ; i >= 0 ; i--){
        s.insert(v[i]);
        a[i+1] = s.size();
    }
    for(int i = 0 ; i < m ; i++){
        cin >> x;
        cout << a[x] << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
