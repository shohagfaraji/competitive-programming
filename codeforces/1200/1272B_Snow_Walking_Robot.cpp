#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool z3ro(int a, int b, int c, int d){
    bool ck = false;
    if(a && (!b&&!c&&!d)) ck = true;
    else if(b && (!a&&!c&&!d)) ck = true;
    else if(c && (!b&&!a&&!d)) ck = true;
    else if(d && (!b&&!c&&!a)) ck = true;
    return ck;
}

bool ck(int a, int b, int c, int d){
    return (a&&b)||(c&&d);
}

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    map<char,int> m;
    for(char c : s){
        m[c]++;
    }
    int l, r, u, d;
    l = m['L'];
    r = m['R'];
    u = m['U'];
    d = m['D'];
    if(z3ro(l,r,u,d)){
        cout << 0 << '\n';
        return;
    }
    if(!ck(l,r,u,d)){
        cout << 0 << '\n';
        return;
    }
    l = min(l, r);
    u = min(u, d);
    r = l, d = u;
    if(!l || !r || !u || !d){
        cout << 2 << '\n';
        l = min(l, 1);
        r = min(r, 1);
        u = min(u, 1);
        d = min(d, 1);
    } else cout << ((l+u)<<1) << '\n';
    while(u--) cout << 'U';
    while(r--) cout << 'R';
    while(d--) cout << 'D';
    while(l--) cout << 'L';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
