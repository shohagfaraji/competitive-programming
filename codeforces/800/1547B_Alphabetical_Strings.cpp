#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    if(n == 1){
        cout << (s[0] == 'a' ? "YES" : "NO") << '\n';
        return;
    }
    int l, r, p;
    p = find(full(s), 'a') - s.begin();
    if(p == n){
        cout << "NO" << '\n';
        return;
    }
    l = p - 1, r = p + 1;
    char c = 'b';
    bool ck = r;
    while(--n){
        if(s[r] == c){
            r++;
            c++;
            continue;
        }
        if(s[l] == c){
            l--;
            c++;
            continue;
        }
        ck = 0;
        break;
    }
    cout << (ck ? "YES" : "NO") << '\n';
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
