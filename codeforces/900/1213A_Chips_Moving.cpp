#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int x, od = 0;
    cin >> x;

    for(int i = 0 ; i < x ; i++){
        int n;
        cin >> n;
        od += n & 1;
    }

    return min(od,  x - od);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
