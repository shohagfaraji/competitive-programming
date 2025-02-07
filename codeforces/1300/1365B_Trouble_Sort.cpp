#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    bool srt = true;
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        if(i) srt &= (a[i-1] <= a[i]);
    }
    bool hv0 = false, hv1 = false;
    for(int i = 0 ; i < n ; i++) {
        cin >> b[i];
        if(b[i] == 0) hv0 |= true;
        else hv1 |= true;
    }
    cout << ((hv0 && hv1) || srt ? "YES" : "NO");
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
