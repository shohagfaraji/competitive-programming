#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, a, q;
    string s;
    cin >> n >> a >> q >> s;
    bool ck = 1;
    int x, y, z;
    x = y = z = 0;
    for(int i = 0 ; i < q ; i++){
        s[i] == '+' ? x++ : y++;
        z = max(z, x - y);
    }
    if(a + x < n) cout << "NO";
    else if(a + z >= n) cout << "YES";
    else cout << "MAYBE";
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
