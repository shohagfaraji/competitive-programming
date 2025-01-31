#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int fL, lL, fR, lR;
    fL = lL = fR = lR = -1;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == 'L') {
            if(fL < 0) fL = i;
            lL = i;
        } else if(s[i] == 'R') {
            if(fR < 0) fR = i;
            lR = i;
        }
    }
    fL++, lL++, fR++, lR++;
    if(lR == 0) {
        cout << fL << ' ' << fL-1;
    } else if(lL == 0) {
        cout << lR << ' ' << lR+1;
    } else {
        cout << fR << ' ' << fL-1;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
