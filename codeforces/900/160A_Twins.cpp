#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, s = 0, c = 0;
    float ss;
    cin >> n;
    int a[n];

    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        s += a[i];
    }
    ss = ceil(s / 2);
    sort(a, a+n, greater<int>());

    for(int i = 0 ; ss >= 0 ; i++){
        ss -= a[i];
        c++;
    }
    cout << c << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
