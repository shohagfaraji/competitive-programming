#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<int> zr;
    ll len = 0, r, x;
    while(n--){
        cin >> x;
        int z = 0;
        while(x > 0){
            len++;
            r = x % 10;
            x /= 10;
            if(r == 0){
                z++;
            } else {
                zr.emplace_back(z);
                break;
            }
        }
        while(x > 0){
            len++;
            r = x % 10;
            x /= 10;
        }
    }
    n = zr.size();
    sort(zr.rbegin(), zr.rend());
    for(int i = 0 ; i < n ; i+=2){
        len -= zr[i];
    }
    if(len >= m + 1){
        cout << "Sasha";
    } else {
        cout << "Anna";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
