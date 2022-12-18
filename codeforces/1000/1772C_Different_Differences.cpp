#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;
int a[1000];
int find(vector<int> &v, int f){
    for(int i = 0 ; i < v.size() ; i++){
        if(v[i] == f) return 1;
    }
    return 0;
}
void Solve(){
    int c = 0;
    a[1] = 1;
    for(int i = 2 ; i < 1000 ; i++){
        a[i] = a[i-1] + i - 1;
//        cout << a[i] << ' ';
    }
    int n, k;
    cin >> k >> n;
    vector<int> v;
    for(int i = 1 ; a[i] <= n ; i++){
        v.pb(a[i]);
    }
    int p = k - v.size();
    if(p){
        for(int i = n ; v.size() < k ; i--){
            if(!find(v, i)) v.pb(i);
        }
    }
    sort(full(v));
    for(int i = 0 ; i < k ; i++){
        cout << v[i] << ' ';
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
