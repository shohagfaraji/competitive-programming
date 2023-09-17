#include<bits/stdc++.h>
using namespace std;

bool check(int x, int y, int a, int b){
    bool ck = true;
    ck &= x == y;
    ck &= x > 0 && x <= a;
    ck &= y > 0 && y <= b;
    return ck;
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int ar[n+1][2], a, b;
    ar[0][0] = ar[0][1] = a = b = 0;
    for(int i = 0 ; i < n ; i++){
        s[i] == 'a' ? a++ : b++;
        ar[i+1][0] = a;
        ar[i+1][1] = b;
    }
    for(int i = 1 ; i <= n ; i++){
        for(int j = n ; j > i ; j--){
            int x = ar[j][0] - ar[i-1][0];
            int y = ar[j][1] - ar[i-1][1];
            if(check(x, y, a, b)){
                cout << min(i, j) << ' ' << max(i, j) << '\n';
                return;
            }
        }
    }
    cout << -1 << ' ' << -1 << '\n';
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
