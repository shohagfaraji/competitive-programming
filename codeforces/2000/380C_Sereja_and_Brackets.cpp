#include<bits/stdc++.h>
#define mx 3000002
using namespace std;

struct node {
    int t = 0, o, c;
};

int n, q;
string s;
node tree[mx], ans;

node merge(node l, node r){
    node tm;
    int mn = min(l.o, r.c);
    tm.t = l.t + r.t + mn;
    tm.o = l.o + r.o - mn;
    tm.c = l.c + r.c - mn;
    return tm;
}

void build(int n, int b, int e){
    if(b == e){
        if(s[b-1] == '(') tree[n].o = 1;
        else tree[n].c = 1;
        return;
    }
    int l, r, m;
    l = n << 1;
    r = l + 1;
    m = b + ((e - b) >> 1);
    build(l, b, m);
    build(r, m + 1, e);
    tree[n] = merge(tree[l], tree[r]);
}

node query(int n, int b, int e, int i, int j){
    if(i > e || j < b){
        node null;
        null.t = null.o = null.c = 0;
        return null;
    }
    if(i <= b && j >= e) return tree[n];
    int l, r, m;
    l = n << 1;
    r = l + 1;
    m = b + ((e - b) >> 1);
    node x = query(l, b, m, i, j);
    node y = query(r, m + 1, e, i, j);
    return merge(x, y);
}

void Solve(){
    cin >> s;
    n = s.size();
    build(1, 1, n);
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;
        ans = query(1, 1, n, l, r);
        cout << (ans.t << 1) << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
