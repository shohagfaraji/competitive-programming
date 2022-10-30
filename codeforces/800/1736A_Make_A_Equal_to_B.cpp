#include<bits/stdc++.h>

using namespace std;

int Solve(){
    int n, a1 = 0, b1 = 0, ans = 0;
    cin >> n;

    vector<int> a(n), b(n);

    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(a[i] == 1) a1++;
    }

    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        if(b[i] == 1) b1++;
    }

    for(int i = 0 ; i < n ; i++){
        ans += (a[i] ^ b[i]);
    }

    int m = abs(a1 - b1);

    return min(ans, m + 1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
