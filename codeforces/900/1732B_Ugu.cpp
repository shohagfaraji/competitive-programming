#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int c = 0;
    for(int i = 1 ; i < n ; i++){
        if(s[i - 1] != s[i]) c++;
    }
    if(s[0] == '0') c--;
    cout << max(0, c) << '\n';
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