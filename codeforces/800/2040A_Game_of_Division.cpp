#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k, f = 1;
    cin >> n >> k;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    for(int i = 0 ; i < n ; i++){
        int c = 0;
        for(int j = 0 ; j < n ; j++){
            if(i == j) continue;
            c += (abs(a[i] - a[j]) % k) > 0;
        }
        if(c == n - 1){
            cout << "YES\n";
            cout << i+1;
            return;
        }
    }
     cout << "NO";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
