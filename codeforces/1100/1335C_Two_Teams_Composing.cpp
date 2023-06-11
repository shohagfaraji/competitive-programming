#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        m[x]++;
    }
    int cpy = -1, dis = m.size();
    for(auto i : m){
        if(i.second > cpy) cpy = i.second;
    }
    int ans  = max(min(cpy - 1, dis), min(cpy, dis - 1));
    cout << ans << '\n';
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
