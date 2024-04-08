#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c, d;
    cin >> n >> c >> d;
    vector<int> a(n*n), b;
    for(auto &i : a) cin >> i;
    sort(full(a));
    b.push_back(a[0]);
    for(int j = 1 ; j < n ; j++){
        b.push_back(b[0] + c * j);
    }
    int l = 0, m = (n * n);
    for(int i = 1 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            b.push_back(b[l++] + d);
        }
    }
    sort(full(b));
    for(int i = 0 ; i < m ; i++){
        if(a[i] != b[i]){
            cout << "NO";
            return;
        }
    }
    cout << "YES";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
