#include<bits/stdc++.h>
using namespace std;

int n, k, a[100];
void Try(int i, int start){
    for (int j = start; j <= n; j++){
        a[i] = 'A' + j - 1;

        if (i == k){
            for (int t = 1; t <= k; t++){
                cout << (char)a[t];
            }
            cout << endl;
        }
        else {
            Try(i+1,j+1);
        }
    }
}

int main(){
    int t; cin >> t;
    while (t--){
        cin >> n >> k;
        Try(1,1);
    }
}