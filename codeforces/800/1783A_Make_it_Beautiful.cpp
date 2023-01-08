#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n), a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        a[i] = v[i];
    }
    bool ck = 0;
    partial_sum(full(v), v.begin());
    set<int> s;
    for(int i = 0 ; i < n ; i++){
        s.insert(a[i]);
    }
    if(s.size() != 1){
        Y;
        sort(full(a));
        for(int i = 0, j = n - 1, k = 0; i < n ; i++){
            if(i & 1){
                cout << a[j] << ' ';
                j--;
            }
            else{
                cout << a[k] << ' ';
                k++;
            }
        }
        cout << '\n';
    }
    else N;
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
