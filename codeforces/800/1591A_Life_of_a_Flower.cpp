#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, s = 1;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    for(int i = 0 ; i < n ; i++){
        if(!i && v[i] == 1) s++;
        else if(i && v[i] == 1 && v[i-1] == 1) s += 5;
        else if(i && v[i] == 1 && v[i-1] == 0) s++;
        else if(i && v[i] == 0 && v[i-1] == 0){
            s = -1;
            break;
        }
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}

