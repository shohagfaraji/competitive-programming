#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    int mna = INT_MAX, mnb = INT_MAX;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(mna > a[i]) mna = a[i];
    }
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        if(mnb > b[i]) mnb = b[i];
    }
    ll mv = 0;
    for(int i = 0 ; i < n ; i++){
        if(a[i] > mna && b[i] > mnb){
            mv += max(a[i] - mna, b[i] - mnb);
        } else if(a[i] > mna) {
            mv += (a[i] - mna);
        } else if(b[i] > mnb) {
            mv += (b[i] - mnb);
        }
    }
    cout << mv << '\n';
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
