#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> lps(n, 0);
    int i = 1, j = 0;
    while(i < n) {
        if(s[i] == s[j]) {
            j++;
            lps[i] = j;
            i++;
        } else {
            if(j) {
                j = lps[j-1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
    if((lps[n-1] << 1) > n) {
        cout << "YES" << '\n';
        cout << s.substr(0, lps[n-1]);
    } else {
        cout << "NO";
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