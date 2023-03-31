#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int A = 0, B = 0;
    int a = 5, b = 5, ag = 0, bg = 0;
    for(int i = 0 ; i < 10 ; ){
        if(ag - bg > b) break;
        if(s[i] != '0') ag++;
        i++, A++;

        if(ag - bg > b) break;
        if(s[i] == '1') bg++;
        i++, A++, b--;
    }
    a = 5, b = 5, ag = 0, bg = 0;
    for(int i = 0 ; i < 10 ; ){
        if(bg - ag > a) break;
        if(s[i] == '1') ag++;
        i++, B++, a--;

        if(bg - ag > a) break;
        if(s[i] != '0') bg++;
        i++, B++;
    }
    cout << min(A, B) << '\n';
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
