#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

bool pal(string x, string y){
    reverse(full(y));
    return x == y;
}

void Solve(){
    int x, h, m;
    string s;
    cin >> s >> x;
    int H, M, ans = 0;
    string p, q;
    H = stoi(string(s.begin(), s.begin()+2));
    M = stoi(string(s.begin()+3, s.begin()+5));
    h = H, m = M;
    M += x; H += (M / 60);
    M %= 60, H %= 24;
    while(true){
        p = to_string(H);
        q = to_string(M);
        if(p.size() == 1) p = "0" + p;
        if(q.size() == 1) q = "0" + q;
        ans += pal(p, q);
        if(H == h && M == m) break;
        M += x; H += (M / 60);
        M %= 60, H %= 24;
    }
    cout << ans;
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
