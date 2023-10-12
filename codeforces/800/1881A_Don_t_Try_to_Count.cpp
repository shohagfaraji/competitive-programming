#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    string s, t, x;
    cin >> s >> t;
    x = s;
    int i, j = 0, c = 0, k = 0;
    bool ck = false;
    if(x.find(t) != string::npos){
        cout << 0;
    } else {
        for(i = 0 ; i < 10 ; i++){
            x += x;
            k++;
            if(x.find(t) != string::npos){
                ck = true;
                break;
            }
        }
        if(ck) cout << k;
        else cout << -1;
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
