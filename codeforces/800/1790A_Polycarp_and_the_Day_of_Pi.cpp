#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

string S = "314159265358979323846264338327950";

void Solve(){
    int c = 0, f = 0;
    string s;
    cin >> s;
    for(int i = 0 ; i < 30 ; i++){
        if(s[i] == S[i]) c++;
        else break;
    }
    cout << c << '\n';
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
