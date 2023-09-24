#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, y;
    cin >> n;
    bool ck = true;
    for(int i = 0 ; i < n ; i++){
        int s, e;
        cin >> s >> e;
        if(!i){
            x = s, y = e;
            continue;
        }
        if(s >= x && e >= y) ck = false;
    }
    cout << (ck ? x : -1);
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
