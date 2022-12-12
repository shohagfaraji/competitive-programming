#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    string s, t;
    cin >> n >> s;
    bool ck = 0;
    for(int i = 1 ; i < n ; i++){
        for(int j = i + 2 ; j < n ; j++){
            if(s[i] == s[j] && s[i-1] == s[j-1]){
                ck = 1;
                break;
            }
        }
        if(ck) break;
    }
    ck ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
