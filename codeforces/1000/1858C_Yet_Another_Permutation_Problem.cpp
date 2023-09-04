#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    unordered_set<int> s;
    cout << 1 << ' ';
    for(int i = 2 ; i <= n ; i++){
        if(s.count(i)) continue;
        cout << i << ' ';
        s.insert(i);
        x = (i << 1);
        s.insert(x);
        while(x <= n){
            cout << x << ' ';
            x <<= 1;
            if(s.count(x)) break;
            s.insert(x);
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
        cout << '\n';
    }

    return 0;
}
