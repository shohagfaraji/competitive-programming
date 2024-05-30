#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    bool ck = true;
    for(int i = 1 ; i < n ; i++){
        if(s[i-1] >= 'a' && s[i] < 'a'){
            ck = false;
            break;
        } else if(s[i-1] > s[i]){
            ck = false;
            break;
        }
    }
    cout << (ck ? "YES" : "NO");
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
