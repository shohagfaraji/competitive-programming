#include<bits/stdc++.h>
using namespace std;

bool isTri(int a, int b, int c){
    return (a + b > c && a + c > b && b + c > a);
}

bool isDeg(int a, int b, int c){
    return (a + b == c);
}

void Solve(){
    int a[4];
    cin >> a[0] >> a[1] >> a[2] >> a[3];
    sort(a, a + 4);
    bool ck = isTri(a[0], a[1], a[2]);
    ck |= isTri(a[1], a[2], a[3]);
    if(ck){
        cout << "TRIANGLE" << '\n';
        return;
    }
    ck = isDeg(a[0], a[1], a[2]);
    ck |= isDeg(a[1], a[2], a[3]);
    if(ck){
        cout << "SEGMENT" << '\n';
        return;
    }
    cout << "IMPOSSIBLE" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
