#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, l = -1, r;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] && l == -1) l = i;
    }
    for(int i = n - 1 ; i >= 0 ; i--){
        if(v[i]){
            r = i;
            break;
        }
    }
    return count(v.begin() + l , v.end() - (n-r), 0);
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
