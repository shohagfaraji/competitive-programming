#include<bits/stdc++.h>
using namespace std;
int a[101];
int Solve(){
    int n;
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        int x;
        cin >> x;
        a[x]++;
    }
    sort(a, a + 101, greater<int>());
    return a[0];
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
