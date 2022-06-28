#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0, d = 0;
    cin >> n;
    int a[n];

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    for(int i = 1 ; i < n ; i++){
        if(a[i] >= a[i-1]) c++;
        else c = 0;
        if(c > d) d = c;
    }

    cout << d+1 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
