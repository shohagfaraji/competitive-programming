#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int l = 0, r = 1e9;
    while(l <= r){
        int mid = l + ((r - l) >> 1);
        int c = 0, f = 0;
        for(int i = 0 ; i < n ; i++) {
            if(a[i] > mid) {
                if(s[i] == 'B') {
                    if(!f) {
                        c++;
                        f = 1;
                    }
                } else {
                    f = 0;
                }
            }
        }
        if(c > k){
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << l;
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
