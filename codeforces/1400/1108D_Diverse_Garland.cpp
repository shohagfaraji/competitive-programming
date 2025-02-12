#include<bits/stdc++.h>
using namespace std;

string S = "RGB";

void f(string &s, int i, int &chng) {
    for(char c : S) {
        if(c != s[i]) {
            if(c != s[i+1]) {
                chng++;
                s[i] = c;
                return;
            }
        }
    }
}

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    s += "S";
    int chng = 0;
    for(int i = 1 ; i < n ; i++) {
        if(s[i-1] == s[i]) {
            f(s, i, chng);
        }
    }
    s.pop_back();
    cout << chng << '\n' << s;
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
