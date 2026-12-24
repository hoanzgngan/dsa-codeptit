#include<bits/stdc++.h>
using namespace std;

int n, a[10005];
void InOrder(int i){
    if (i >= n) return;
    InOrder(2*i+1); // duyet trai
    cout << a[i] << " ";
    InOrder(2*i+2); //duyet phai
}

int main(){
    int t; cin >> t;
    while (t--){
        cin >> n;
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        InOrder(0); //bat dau bang root;
        cout << endl;
    }
}