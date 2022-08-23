#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool evn(int num){
    return !(num % 2);
}

void Solve(){
    int w, h, n, c = 1;
    cin >> w >> h >> n;

    if(!evn(w) && !evn(h)){
        n > 1 ? N : Y;
    }
    else if(evn(w) && !evn(h)){
        while(evn(w)){
            c *= 2;
            w /= 2;
        }
        c >= n ? Y : N;
    }
    else if(!evn(w) && evn(h)){
        while(evn(h)){
            c *= 2;
            h /= 2;
        }
        c >= n ? Y : N;
    }
    else{
        while(evn(w)){
            c *= 2;
            w /= 2;
        }
        while(evn(h)){
            c *= 2;
            h /= 2;
        }
        c >= n ? Y : N;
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

