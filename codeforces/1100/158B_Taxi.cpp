#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a, b, c, d;
    a = b = c = d = 0;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(x == 1) a++;
        else if(x == 2) b++;
        else if(x == 3) c++;
        else d++;
    }
    int s, p;
    if(c >= a){
        s = (b / 2) + c + d;
        if(b % 2) s++;
    }
    else{
        a -= c;
        b += (a / 2);
        if(a % 2) b++;
        p = b / 2;
        if(b % 2) p++;
        s += p + c + d;
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
