#include<bits/stdc++.h>
#define full(x) x.begin()+1, x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> v[i];
    reverse(full(v));
    int x = 1;
    while(x < n){
        if(v[x+1] == v[1]){
            x++;
            continue;
        }
        c++;
        x *= 2;
    }
    cout << c << '\n';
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
