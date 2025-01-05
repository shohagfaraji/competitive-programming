#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(a.begin(), a.end());
    vector<int> b;
    for(int i = 1 ; i < n ; i++){
        if(a[i-1] == a[i]){
            b.push_back(a[i]);
            i++;
        }
    }
    int m = b.size();
    if(m >= 4){
        int x[4], y[4];
        x[0] = x[1] = b[0];
        x[2] = x[3] = b[m-2];
        y[0] = y[2] = b[1];
        y[1] = y[3] = b[m-1];
        cout << "YES\n";
        for(int i = 0 ; i < 4 ; i++){
            cout << x[i] << ' ';
            cout << y[i] << ' ';
        }
    } else {
        cout << "NO";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
