#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n, k, a[1005];
        cin >> n >> k;

        for (int i = 1; i <= k; i++){
            cin >> a[i];
        }

        int i = k;

        while (i >= 1){
            if (i == 1 && a[i] > 1) break;
            if (i > 1 && a[i] > a[i-1]+1) break;//tim cau hinh dau tien a[i] > a[i-1]+1
            i--;
        }

        if (i == 0){//neu la cau hinh dau tien
            for (int j = 1; j <= k; j++){
                a[j] = n-k+j; //in cau hinh cuoi cung
            }
        }
        else{
            a[i]--; // giam cau hinh tim dc -1
            for (int j = i+1; j <= k; j++){
                a[j] = n-k+j; //cho tat ca cau hinh sau do ve toi da;
            }
        }

        for (int i = 1; i <= k; i++){
            cout << a[i] << " ";
        }
        cout << endl;
    }
}