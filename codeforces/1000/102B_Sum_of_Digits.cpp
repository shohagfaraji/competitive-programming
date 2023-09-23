#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n, t, ans, sum = 0;
    n = s.size();
    if(n == 1){
        cout << 0;
        return;
    }
    ans = 1;
    for(int i = 0 ; i < n ; i++)
        sum += s[i] - '0';
    while(sum / 10){
        ans++;
        t = 0;
        while(sum){
            t += sum % 10;
            sum /= 10;
        }
        sum = t;
    }
    cout << ans << '\n';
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
