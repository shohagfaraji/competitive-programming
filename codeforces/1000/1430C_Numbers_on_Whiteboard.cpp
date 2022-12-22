#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, t;
    cin >> n;
    if(n == 2){
        cout << 2 << '\n' << 2 << ' ' << 1 << '\n';
    }
    else{
        vector<int> v(n);
        iota(full(v), 1);
        cout << 2 << '\n' << v[n - 3] << ' ' << v[n - 1] << '\n';
        if(n > 2){
            t = v[n - 2];
            v[n - 2] = (v[n - 3] + v[n - 1]) / 2;
            v[n - 3] = t;
        }
        for(int i = n - 3 ; i >= 0 ; i--){
            cout << v[i] << ' ' << v[i + 1] << '\n';
            v[i] = (v[i] + v[i + 1]) / 2;
        }
    }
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
