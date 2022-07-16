#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    int a[n];

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    for(int i = 1 ; i < n ; i++){
        if(a[i] % a[0] == 0) c++;
    }
    if(c == (n-1)) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
