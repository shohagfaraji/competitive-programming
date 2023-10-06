#include<bits/stdc++.h>
using namespace std;

const int N = 1e6+2;
vector<int> tree(N);

void init(vector<int>&a, int n, int b, int e){
    if(b == e){
        tree[n] = a[b];
        return;
    }
    int l, r, m;
    l = (n << 1);
    r = (n << 1) + 1;
    m = (b + e) >> 1;
    init(a, l, b, m);
    init(a, r, m + 1, e);
    tree[n] = tree[l] & tree[r];
}

int andFn(int n, int b, int e, int i, int j){
    if(i > e || j < b) return INT_MAX;
    if(i <= b && j >= e) return tree[n];
    int l, r, m, x, y;
    l = (n << 1);
    r = (n << 1) + 1;
    m = b + ((e - b) >> 1);
    x = andFn(l, b, m, i, j);
    y = andFn(r, m + 1, e, i, j);
    return x & y;
}

void Solve(){
    int n, x;
    cin >> n;
    vector<int> a(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    init(a, 1, 1, n);
    int q, L, l, r, m, k;
    cin >> q;
    while(q--){
        cin >> l >> k;
        if(k > a[l]){
            cout << -1 << ' ';
            continue;
        }
        L = l, r = n;
        while(L <= r){
            m = L + ((r - L) >> 1);
            if(andFn(1, 1, n, l, m) >= k) L = m + 1;
            else r = m - 1;
        }
        cout << --L << ' ';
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
