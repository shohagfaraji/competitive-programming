#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define nl "\n"
using namespace std;

int num(string s){
    int n;
    string t = "Tetrahedron",
           c = "Cube",
           o = "Octahedron",
           d = "Dodecahedron",
           i = "Icosahedron";
    if(s == t) n = 4;
    else if(s == c) n = 6;
    else if(s == o) n = 8;
    else if(s == d) n = 12;
    else n = 20;
    return n;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts, ans = 0;
    cin >> ts;

    for(int i = 0 ; i < ts ; i++){
        string s;
        cin >> s;
        ans += num(s);
    }
    cout << ans << nl;
    return 0;
}
