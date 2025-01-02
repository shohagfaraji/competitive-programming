#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    string s;
    cin >> s;
    ll sum;
    int n, c2, c3;
    n = s.size();
    sum = c2 = c3 = 0;
    for(int i = 0 ; i < n ; i++){
        sum += (s[i] - '0');
        c2 += (s[i] == '2');
        c3 += (s[i] == '3');
    }
    for(int i = 0 ; i <= min(8, c2) ; i++){
        for(int j = 0 ; j <= min(8, c3) ; j++){
            if((sum + i * 2 + j * 6) % 9 == 0){
                cout << "YES";
                return;
            }
        }
    }
    cout << "NO";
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
