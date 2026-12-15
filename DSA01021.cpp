#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, k, a[1005], b[1005];
        cin >> n >> k;
        for (int i = 1; i <= k; i++){
            cin >> a[i];
            b[i] = a[i];
        }
        int i = k;

        while (i >= 1 && a[i] == n-k+i){
            i--;
        }

        if (i == 0){
            cout << k << "\n";
        }
        else {
            a[i]++;
            for (int j = i+1; j <= k; j++){
                a[j] = a[j-1]+1;
            }

            int cnt = 0;

            for (int j = 1; j <= k; j++){
                bool found = false;

                for (int i = 1; i <= k; i++){
                    if (b[j] == a[i]){
                        found = true;
                        break;
                    }
                }

                if (found == false) cnt++;
            }
            cout << cnt << endl;
        }
    }
}