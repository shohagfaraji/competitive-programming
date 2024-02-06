#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    vector<int> a(27, 0);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        for(int j = 1 ; j <= 26 ; j++){
            if(a[j] == x){
                cout << char('`' + j);
                a[j]++;
                break;
            }
        }
    }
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
