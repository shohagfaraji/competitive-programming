#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void solve(){
    int n, f = 0, a[] = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777};
    cin >> n;

    for(int i = 0 ; i < 14 ; i++){
        if(n % a[i] == 0){
            f++;
            break;
        }
    }
    if(f) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    solve();

    return 0;
}
