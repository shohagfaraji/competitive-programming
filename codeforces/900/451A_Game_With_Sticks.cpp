#include<bits/stdc++.h>
using namespace std;

bool odd(int x){
    return x % 2;
}

bool Solve(){
    int n, m;
    cin >> n >> m;
    return odd(min(n, m));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << (Solve() ? "Akshat" : "Malvika") << '\n';

    return 0;
}
