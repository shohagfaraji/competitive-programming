#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n, m;
    cin >> n;
    m = (n / 2020) + 1;
    for(int i = 0 ; i <= m ; i++){
        for(int j = 0 ; j <= m ; j++){
            if(i * 2020 + j * 2021 == n) return 1;
        }
    }
    return 0;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
