#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;
    int x = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] != '*'){
            c += s[i] == '@';
            x = 0;
        }
        x += s[i] == '*';
        if(x == 2) break;
    }
    cout << c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
