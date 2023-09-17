#include<bits/stdc++.h>
using namespace std;

struct crew{
    int n;
    string s;
};

void Solve(){
    int n;
    cin >> n;
    crew c[n];
    for(int i = 0 ; i < n ; i++){
        string s, t;
        cin >> s >> t;
        if(t == "woman" || t == "child") c[i].n = 1;
        else if(t == "rat") c[i].n = 0;
        else if(t == "man") c[i].n = 2;
        else c[i].n = 3;
        c[i].s = s;
    }
    for(int i = 0 ; i < 4 ; i++){
        for(int j = 0 ; j < n ; j++){
            if(c[j].n == i){
                cout << c[j].s << '\n';
            }
        }
    }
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
