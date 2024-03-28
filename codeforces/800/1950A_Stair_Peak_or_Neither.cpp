#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool s(int a, int b, int c){
    return (a < b) && (b < c);
}

bool p(int a, int b, int c){
    return (a < b) && (b > c);
}

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;
    bool STAIR = s(a, b, c);
    bool PEAK = p(a, b, c);
    if(STAIR) cout << "STAIR";
    else if(PEAK) cout << "PEAK";
    else cout << "NONE";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
