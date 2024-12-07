#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    for(int i = 0 ; i < n ; i++){
        int idx = i, v = s[i]-'0', d = 0, x;
        for(int j = 0 ; j < min(n-i, 10) ; j++){
            x = s[i+j] - '0';
            if(x-j > v){
                v = x-j;
                d = j;
            }
        }
        while(d){
            swap(s[d+i], s[d+i-1]);
            d--;
        }
        s[i] = v + '0';
    }
    cout << s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
