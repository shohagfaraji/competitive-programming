#include<bits/stdc++.h>
using namespace std;

string S = "abcdefghijklmnopqrstuvwxyz";
int dis(char a, char b){
    for(int i = (a - 97), c = 0 ; i < S.size() ; i++){
        if(S[i] != b){
            c++;
        }
        else return c;
    }
}
void Solve(){
    S += S;
    int ans = 0;
    string s;
    cin >> s;
    s = 'a' + s;
    for(int i = 1 ; i < s.size() ; i++){
        ans += min(dis(s[i], s[i-1]), dis(s[i-1], s[i]));
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
