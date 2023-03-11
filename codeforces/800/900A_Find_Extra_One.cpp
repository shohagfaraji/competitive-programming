#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool Solve(){
    int n;
    cin >> n;
    int x, y, l = 0, r = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> x >> y;
        ((x < 0 && y >= 0) || (x < 0 && y <= 0)) ? l++ : r++;
    }
    return (l < 2 || r < 2);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve() ? Y : N;

    return 0;
}
