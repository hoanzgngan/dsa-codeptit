#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while (t--){

        int n, k, a[1005];
        cin >> n >> k;
        for (int i = 1; i <= k; i++){
            cin >> a[i];
        }

        int i = k;
        while (i >= 1 && a[i] == n-k+i){
            i--;
        }
        if (i == 0){
            for (int i = 1; i <= k; i++){
                a[i] = i;
            }
        }
        else {
            a[i]++;
            for (int j = i+1; j <= k; j++){
                a[j] = a[j-1]+1;
            }
        }

        for (int i = 1; i <= k; i++){
            cout << a[i] << " ";
        }
        cout << "\n";
    }
}