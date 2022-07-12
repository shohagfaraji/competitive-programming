#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, c = 0, e, f = 0;
    cin >> n;
    int a[n], b[n], d[n];

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    string s;
    for(int i = 0 ; i < n ; i++){
        cin >> b[i] >> s;

        for(int j = 0 ; j < b[i] ; j++){
            if(s[j] == 'D') c++;
            else c--;
        }
        c += a[i];
        if(c > 9){
            c -= 10;
            cout << c << " ";
            c = 0;
        }
        else if(c <= 9 && c >= 0){
            cout << c << " ";
            c = 0;
        }
        else{
            c += 10;
            cout << c << " ";
            c = 0;
        }
    }
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
