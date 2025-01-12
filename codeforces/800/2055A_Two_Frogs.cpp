#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f(int n, int l, int r) {
    bool f = true;
    while(l > 0 && r <= n) {
        if(f) {
            if(l + 1 != r) l++;
            else if(l - 1 > 0) l--;
            else return false;
            f = false;
        } else {
            if(r - 1 != l) r--;
            else if(r + 1 > 0) r++;
            else return true;
            f = true;
        }
    }
    if(f) {
        if(l + 1 != r) l++;
        else if(l - 1 > 0) l--;
    }
    return (l == r-1);
}

bool f1(int n, int l, int r) {
    bool f = true;
    while(l > 0 && r <= n) {
        if(f) {
            if(r - 1 != l) r--;
            else if(r + 1 > 0) r++;
            else return false;
            f = false;
        } else {
            if(l + 1 != r) l++;
            else if(l - 1 > 0) l--;
            else return true;
            f = true;
        }
    }
    if(f) {
        if(r - 1 != l) r--;
        else if(r + 1 > 0) r++;
    }
    return (l == r-1);
}

void Solve() {
    int n, a, b;
    cin >> n >> a >> b;
    if(a < b) {
        if(f(n, a, b)) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    } else {
        if(f1(n, b, a)) {
            cout << "YES";
        } else {
            cout << "NO";
        }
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
