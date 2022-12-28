#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0, ans = 0;
    string s;
    cin >> n >> s;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '(') c++;
        else{
            c--;
            if(c < 0){
                ans++;
                c = 0;
            }
        }
    }
    cout << ans << '\n';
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