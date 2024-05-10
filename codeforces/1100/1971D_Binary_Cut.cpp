#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

string f(string s){
    int i, j;
    i = j = 0;
    string newS = "";
    while (j < s.length()) {
        if (s[i] == s[j]) j++;
        else if (s[j] != s[i] || j == s.length() - 1) {
            newS += s[i];
            i = j;
            j++;
        }
    }
    newS += s[j - 1];
    return newS;
}

void Solve(){
    string s;
    cin >> s;
    string t = f(s);
    int n = t.size();
    bool ck = 0, f;
    int z, o;
    z = count(full(t), '0');
    o = count(full(t), '1');
    f = z > 1;
    f |= o > 1;
    for(int i = 1 ; i < n ; i++){
        if(t[i-1] == '0' && t[i] == '1') ck = true;
    }
    int ans = z + o;
    if(ck) ans--;
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
