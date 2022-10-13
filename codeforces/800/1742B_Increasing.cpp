#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    bool ck = false;

    for(int i = 0 ; i < n-1 ; i++){
        if(v[i] >= v[i+1]){
            ck = true;
            break;
        }
    }
    ck ? N : Y;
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
