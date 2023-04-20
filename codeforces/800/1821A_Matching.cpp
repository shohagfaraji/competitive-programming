#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = 1, C = 1;
    if(s[0] == '?') C = 9;
    for(int i = 1 ; i < n ; i++){
        if(s[i] == '?') C *= 10;
    }
    if(count(full(s), '?') == 0) C = 1;
    if(s[0] == '0') C = 0;
    cout << C << '\n';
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
