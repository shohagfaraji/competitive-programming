#include<bits/stdc++.h>
using namespace std;

string s;

bool abf(int &i) {
    return (s[i-1]=='A' && s[i]=='B');
}

bool baf(int &i) {
    return (s[i-1]=='B' && s[i]=='A');
}

void Solve() {
    cin >> s;
    int n = s.size();
    bool ab, ba;
    ab = ba = false;
    for(int i = 1 ; i < n ; i++) {
        if(abf(i) && !ab) {
            ab = true;
            i++;
        } else if(baf(i) && !ba) {
            ba = true;
            i++;
        }
    }
    if(ab && ba) {
        cout << "YES";
        return;
    }
    ab = ba = false;
    for(int i = n-1 ; i > 0 ; i--) {
        if(abf(i) && !ab) {
            ab = true;
            i--;
        } else if(baf(i) && !ba) {
            ba = true;
            i--;
        }
    }
    if(ab && ba) {
        cout << "YES";
    } else {
        cout << "NO";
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


