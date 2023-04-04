#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, C = 0;
    char c;
    string s, t = "";
    cin >> n >> c >> s;
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] >= c){
            t += s[i];
        }
        else{
            t += c;
            ck = 1;
            break;
        }
        C++;
    }
    if(!ck) t += c;
    for(int i = C ; i < n ; i++){
        t += s[i];
    }
    cout << t << '\n';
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
