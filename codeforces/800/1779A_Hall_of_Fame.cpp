#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c;
    string s;
    cin >> n >> s;
    c = count(full(s), 'L');
    if(c == n || n - c == n) cout << -1 << '\n';
    else if(s[0] == 'R' && s[n - 1] == 'L') cout << 0 << '\n';
    else{
        int a;
        for(int i = 0 ; i < n - 1 ; i++){
            if(s[i] == 'L' && s[i + 1] == 'R'){
                a = i;
                break;
            }
        }
        cout << ++a << '\n';
    }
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
