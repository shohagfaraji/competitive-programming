#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

struct{
    int xyz[3];
}Int3;

int Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    bool ck = 0;

    for(int i = 1 ; i < n-1 ; i++){
        if(v[i] > v[i-1] && v[i] > v[i+1]){
            ck = 1;
            Int3.xyz[0] = i;
            Int3.xyz[1] = i + 1;
            Int3.xyz[2] = i + 2;
            break;
        }
    }

    if(ck) Y, cout << Int3.xyz[0] << ' ' << Int3.xyz[1] << ' ' << Int3.xyz[2] << '\n';
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
