#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, x, c = 0;
    cin >> n >> x;
    if(x == 1) return 1;
    else{
        for(int i = 1 ; i <= n ; i++){
            if(!(x % i) && x / i <= n) c++;
        }
    }
    return c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
