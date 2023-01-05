#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k, a, b, c = 0;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] == 1) a = i;
    }
    for(int i = 0, j = 1; i < n ; i++){
        if(v[i] == j){
            c++;
            j++;
        }
    }
    if(is_sorted(full(v))) cout << 0 << '\n';
    else{
        int b = n - c;
        if(b % k) a = (b / k) + 1;
        else a = (b / k);
        cout << a << '\n';
    }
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
