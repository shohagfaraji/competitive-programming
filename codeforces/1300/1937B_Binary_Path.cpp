#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s, t;
    cin >> n >> s >> t;
    string path = "";
    path += s[0];
    int dw = n - 1, c = 1;
    for(int i = 0 ; i + 1 < n ; i++) {
        if(s[i+1] > t[i]) {
            dw = i;
            break;
        } else if(s[i+1] < t[i]) {
            path += s[i+1];
            c = 1;
        } else {
            path += s[i+1];
            c++;
        }
    }
    for(int i = dw ; i < n ; i++) {
        path += t[i];
    }
    cout << path << '\n' << c;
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
