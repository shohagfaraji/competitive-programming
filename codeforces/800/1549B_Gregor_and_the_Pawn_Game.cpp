#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    string s, t;
    cin >> n >> s >> t;
    s = '2' + s;
    t = '2' + t;
    for(int i = 1 ; i <= n ; i++){
        if(t[i] == '1'){
            if(s[i] == '0' || s[i - 1] == '1') c++;
            else if(s[i + 1] == '1')
                c++, s[i + 1] = '2';
        }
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
