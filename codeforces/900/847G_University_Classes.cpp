#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n;
    cin >> n;
    int a[7];
    fill(a, a + 7, 0);
    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;
        a[0] += s[0] - 48;
        a[1] += s[1] - 48;
        a[2] += s[2] - 48;
        a[3] += s[3] - 48;
        a[4] += s[4] - 48;
        a[5] += s[5] - 48;
        a[6] += s[6] - 48;
    }
    sort(a, a + 7, greater<int>());
    return a[0];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
