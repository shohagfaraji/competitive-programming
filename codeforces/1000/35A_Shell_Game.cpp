#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m = 4;
    cin >> n;
    int cups[4] = {0};

    cups[n] = 1;

    for(int i = 1 ; i < 4 ; i++){
        int x, y;
        cin >> x >> y;
        swap(cups[x], cups[y]);
    }

    cout << (cups[1] ? 1 : (cups[2] ? 2 : 3)) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    Solve();

    return 0;
}
