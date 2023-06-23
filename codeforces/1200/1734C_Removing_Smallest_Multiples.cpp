#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    ll S = 0;
    vector<bool> ck(n + 1, false);
    for(int i = 0, k ; i < n ; i++){
        if(s[i] == '1') continue;
        k = i + 1;
        for(int j = i ; j < n ; j+=k){
            if(ck[j]) continue;
            if(s[j] == '0'){
                S += i + 1;
                ck[j] = true;
            } else break;
        }
    }
    cout << S << '\n';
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
