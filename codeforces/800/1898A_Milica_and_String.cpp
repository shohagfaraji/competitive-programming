#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    bool ck = false;
    int idx = -1, c = 0;
    for(int i = n - 1 ; i >= 0 ; i--){
        if(c == k){
            idx = i;
            ck = true;
        }
        c += s[i] == 'B';
    }
    if(c == k) cout << 0;
    else if(!ck) {
        cout << 1 << '\n';
        int p = k - c, i = 0;
        while(p){
            p -= (s[i++] == 'A');
        }
        cout << i << " B";
    } else {
        cout << 1 << '\n';
        cout << idx + 1 << " A";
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
