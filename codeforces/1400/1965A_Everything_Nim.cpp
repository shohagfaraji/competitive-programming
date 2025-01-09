#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int mx = 0, mex = 1;
    for(int &i : a){
        cin >> i;
        mx = max(mx, i);
    }
    sort(full(a));
    for(int i = 0 ; i < n ; i++){
        if(a[i] == mex) mex++;
    }
    if(mex > mx){
        cout << ((mx & 1) ? "Alice" : "Bob");
    } else {
        cout << ((mex & 1) ? "Alice" : "Bob");
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
