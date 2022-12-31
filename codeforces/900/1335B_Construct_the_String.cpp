#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, b;
    string s = "";
    cin >> n >> a >> b;
    for(int i = 0 ; i < b ; i++) s += 97 + i;
    for(int i = 0 ,j = 0 ; i < n ; i++){
        if(i % b == 0) j = 0;
        cout << s[j];
        j++;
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
