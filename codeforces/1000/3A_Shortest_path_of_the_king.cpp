#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s, e;
    cin >> s >> e;
    int x = abs(s[0] - e[0]);
    int y = abs(s[1] - e[1]);
    int n = max(x, y);
    cout << n << '\n';
    while(n--){
        string t = "";
        int x = s[0] - e[0];
        int y = s[1] - e[1];
        if(x > 0){
            cout << 'L';
            s[0]--;
        } else if(x < 0){
            cout << 'R';
            s[0]++;
        }
        if(y > 0){
            cout << 'D';
            s[1]--;
        } else if(y < 0){
            cout << 'U';
            s[1]++;
        }
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}
