#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int x, p;
    while(q--){
        cin >> x;
        p = find(a.begin(), a.end(), x) - a.begin();
        cout << p + 1 << ' ';
        rotate(a.begin(), a.begin()+p, a.begin()+p+1);
    }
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
