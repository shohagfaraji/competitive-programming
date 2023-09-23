#include<bits/stdc++.h>
using namespace std;

bool ck(string &s, int i){
    return s[i] == 'o' && s[i+1] == 'g' && s[i+2] == 'o';
}

void Solve(){
    int n, i = 0;
    string s, t = "";
    cin >> n >> s;
    if(n < 3){
        cout << s << '\n';
        return;
    }
    while(i < n){
        if(i < n - 2 && ck(s, i)){
            i += 3;
            while(i < n - 1 && s[i] == 'g' && s[i+1] == 'o') i += 2;
            cout << "***";
        } else cout << s[i++];
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
