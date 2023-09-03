#include<bits/stdc++.h>
using namespace std;

struct rec{
    int w, h;
};

void Solve(){
    int n, mx = -1;
    cin >> n;
    rec myRec[n];
    bool ck = true;
    for(int i = 0 ; i < n ; i++){
        cin >> myRec[i].w >> myRec[i].h;
        if(!i){
            mx = max(myRec[i].w, myRec[i].h);
            continue;
        }
        if(myRec[i].w > myRec[i].h)
            swap(myRec[i].w, myRec[i].h);
        if(mx < myRec[i].w) ck = false;
        if(mx < myRec[i].h) mx = myRec[i].w;
        else mx = myRec[i].h;
    }
    cout << (ck ? "YES" : "NO") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}
