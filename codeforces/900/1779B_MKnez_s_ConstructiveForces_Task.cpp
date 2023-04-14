#include<bits/stdc++.h>
using namespace std;

void a(int *n){
    int x = *n / 2;
    int y = x - 1;
    for(int i = 0 ; i < *n ; i++){
        cout << (i & 1 ? -x : y) << ' ';
    }
}
void b(int *n){
    for(int i = 0 ; i < *n ; i++){
        cout << (i & 1 ? -12 : 12) << ' ';
    }
}
void Solve(){
    int n;
    cin >> n;
    if(n == 3){
        cout << "NO" << '\n';
        return;
    }
    cout << "YES" << '\n';
    n & 1 ? a(&n) : b(&n);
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
