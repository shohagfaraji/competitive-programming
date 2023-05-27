#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, mx = -1, c = 0;
    cin >> n;
    vector<int> v(n);
    for(auto &i : v){
        cin >> i;
        if(!i) c++;
        else {
            mx = max(c, mx);
            c = 0;
        }
    }
    mx = max(c, mx);
    cout << mx << '\n';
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
