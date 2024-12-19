#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    int fz = 0, mzl, mol;
    int one = 0, zrs = 0, c;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '0' && !fz){
            fz = i + 1, c = 1;
            while(i+1 < n && s[i+1] == '0'){
                i++, zrs++;
            }
        }
    }
    cout << 1 << ' ' << n << ' ';
    if(fz == 0){
        cout << 1 << ' ' << 1;
    } else if(s[fz] == '0'){
        int m = zrs, l = fz - 1;
        for(int i = fz ; l > 1 && m > 0 ; i--){
            l--, m--;
        }
        int r = l + n - fz;
        cout << l << ' ' << r;
    } else {
        cout << fz-1 << ' ' << (n-fz-1)+fz;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
