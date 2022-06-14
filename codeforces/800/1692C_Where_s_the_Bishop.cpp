#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int x = 0, i = 0;
    string a, b, c, d, e, f, g, h;
    cin >> a >> b >> c >> d >> e >> f >> g >> h;

    for(int i = 0 ; i < 6 ; i++){
        if(a[i] == '#' && a[i+1] == '.' && a[i+2] == '#' ){
            x = i + 2;
            break;
        }
    }
    if(x != 0){
        cout << 2 << " " << x << "\n";
        i++;
    }
    if(i == 0){
        for(int i = 0 ; i < 6 ; i++){
            if(b[i] == '#' && b[i+1] == '.' && b[i+2] == '#' ){
                x = i + 2;
                break;
            }
        }
        if(x != 0){
            cout << 3 << " " << x << "\n";
            i++;
        }
    }

    if(i == 0){
        for(int i = 0 ; i < 6 ; i++){
            if(c[i] == '#' && c[i+1] == '.' && c[i+2] == '#' ){
                x = i + 2;
                break;
            }
        }
        if(x != 0){
            cout << 4 << " " << x << "\n";
            i++;
        }
    }

    if(i == 0){
        for(int i = 0 ; i < 6 ; i++){
            if(d[i] == '#' && d[i+1] == '.' && d[i+2] == '#' ){
                x = i + 2;
                break;
            }
        }
        if(x != 0){
            cout << 5 << " " << x << "\n";
            i++;
        }
    }

    if(i == 0){
        for(int i = 0 ; i < 6 ; i++){
            if(e[i] == '#' && e[i+1] == '.' && e[i+2] == '#' ){
                x = i + 2;
                break;
            }
        }
        if(x != 0){
            cout << 6 << " " << x << "\n";
            i++;
        }
    }

    if(i == 0){
        for(int i = 0 ; i < 6 ; i++){
            if(f[i] == '#' && f[i+1] == '.' && f[i+2] == '#' ){
                x = i + 2;
                break;
            }
        }
        if(x != 0){
            cout << 7 << " " << x << "\n";
            i++;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
