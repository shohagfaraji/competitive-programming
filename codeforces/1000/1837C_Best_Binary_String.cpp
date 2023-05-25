#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] != '?'){
            cout << s[i];
            c = s[i] - 48;
            continue;
        }
        cout << c;
    }
    cout << '\n';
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
