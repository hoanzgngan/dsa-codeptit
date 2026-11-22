#include<bits/stdc++.h>
using namespace std;

int n, k, a[100], cnt = 0;

void Try(int i){
    for (int j = 0; j <= 1; j++){
        a[i] = j;
        if (a[i] == 1){
            cnt++;
        }

        if (cnt <= k){
            if (i == n){
                if (cnt == k){
                    for (int i = 1; i <= n; i++){
                        cout << a[i];
                    }
                    cout << endl;
                }
            }
            else {
                Try(i+1);
            }
            
        }
        if (a[i] == 1){
            cnt--;
        }
    }
}

int main(){
    int t; cin >> t;
    while (t--){
        cin >> n >> k;
        Try(1);
    }
}