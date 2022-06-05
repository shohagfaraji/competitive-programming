#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int f = 0;
    string s, t;
    cin >> s >> t;

    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] != t[i]){
            if(s[i] < t[i]){
                f = 1;
                break;
            }
            else{
                f = -1;
                break;
            }
        }
    }
    if(f == 1 || f == 0) cout << s << "\n";
    else cout << t << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
