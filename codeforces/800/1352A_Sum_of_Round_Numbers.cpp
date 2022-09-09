#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b = 10, c, cc, n, p, q = 1, k;
    c = cc = k = 0;
    string s;
    cin >> s;

    n = s.size();
    p = stoi(s);

    for(int i = 0 ; i < n ; i++){
        if(s[i] != '0') k++;
    }

    if(k == 1) cout << 1 << '\n' << p << '\n';
    else{
        cout << k << '\n';
        while(p != 0){
            a = p % 10;
            p /= 10;
            if(a == 0){
                b *= 10;
                cc++;
            }
            if(c){
                q *= 10;
                a *= q;
            }
            else if(cc){
                a *= b;
            }
            if(a != 0) cout << a << " ";
            c++;
        }
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}

