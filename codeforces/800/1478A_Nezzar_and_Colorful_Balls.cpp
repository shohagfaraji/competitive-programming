#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    int a[101];
    fill(a, a + 101, 0);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[x]++;
    }
    sort(a, a + 101, greater<int>());
    cout << a[0] << '\n';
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
