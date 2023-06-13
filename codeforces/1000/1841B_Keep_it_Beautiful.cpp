#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    bool ck = 1;
    int frst, last;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(!i){
            frst = last = x;
            cout << 1;
            continue;
        }
        if(x >= last){
            if(ck || (!ck && x <= frst)){
                cout << 1;
                last = x;
            } else cout << 0;
        } else {
            if(ck && x <= frst){
                cout << 1;
                last = x;
                ck = 0;
            } else cout << 0;
        }
    }
    cout << '\n';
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
