#include<bits/stdc++.h>
using namespace std;

struct node{
    int n, i;
};

bool ck(node x, node y){
    if(x.n != y.n) return x.n > y.n;
    return x.i > y.i;
}

void Solve(){
    int n, m, x;
    cin >> n >> m;
    vector<node> a;
    node t;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(x <= m) continue;
        x += (m - 1);
        t.n = x / m;
        t.i = i + 1;
        a.push_back(t);
    }
    sort(a.begin(), a.end(), ck);
    int sa = a.size();
    cout << (sa ? a[0].i : n);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
