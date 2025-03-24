#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        for(int j = 2 ; j * j <= x ; j++) {
            while(x % j == 0) {
                m[j]++;
                x /= j;
            }
        }
        if(x > 1) m[x]++;
    }
    int prs = 0, c = 0;
    for(auto i : m) {
        prs += (i.second >> 1);
        c += (i.second & 1);
    }
    cout << prs + c / 3;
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
