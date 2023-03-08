#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    if(n < 3){
        for(int i = 0 ; i < n ; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
        return;
    }
    int a[n];
    if(n & 1){
        int j = 0, m = n / 2;
        for(int i = 0 ; i <= m ; i++){
            a[j] = v[i];
            j += 2;
        }
        j = n - 2;
        for(int i = m + 1 ; i < n ; i++){
            a[j] = v[i];
            j -= 2;
        }
    }
    else{
        int j = 0, m = n / 2;
        for(int i = 0 ; i < m ; i++){
            a[j] = v[i];
            j += 2;
        }
        j = n - 1;
        for(int i = m ; i < n ; i++){
            a[j] = v[i];
            j -= 2;
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << ' ';
    }
    cout << '\n';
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
