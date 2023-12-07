#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = 8;
    while(n > (s[1]-'0')) cout << s[0] << n-- << '\n';
    n--;
    while(n) cout << s[0] << n-- << '\n';
    char c = 'a';
    while(c < s[0]) cout << c++ << s[1] << '\n';
    c++;
    while(c <= 'h') cout << c++ << s[1] << '\n';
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
