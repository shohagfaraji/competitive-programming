#include<bits/stdc++.h>
using namespace std;
int dig(char &a, char &b){
    int x = a - 48, y = b - 48;
    return x + y;
}
void Solve(){
    string s, t;
    cin >> s;
    int n = s.size(), m = 1;
    for(int i = n - 1 ; i >= 0 ; i--){
        m = dig(s[i - 1], s[i]);
        if(m > 9){
            t = to_string(m);
            s[i - 1] = t[0];
            s[i] = t[1];
            m = 0;
            break;
        }
    }
    if(m){
        m = dig(s[0], s[1]);
        t = to_string(m);
        s[1] = t[0];
        for(int i = 1 ; i < n ; i++){
            cout << s[i];
        }
        cout << '\n';
    }
    else cout << s << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
