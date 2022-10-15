#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
#define pair pair<int,int>
#define dec(x) fixed << setprecision(n)
using namespace std;

void Solve(){
    int n, s = 0, c = 0;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
    }
    int m = n - s;

    for(int i = 0 ; i < m ; i++){
        if(v[i] == 1 ) c++;
    }

    cout << c << '\n';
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
