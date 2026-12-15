#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t; cin >> t;
    while (t--){
        int n, k, a[100], b[100]; //mang b Lưu nhóm chiến sĩ ban đầu.
        cin >> n >> k;

        for (int i = 1; i <= k; i++){
            cin >> a[i];
            b[i] = a[i]; //gan mang b voi mang dang co
        }

        int i = k; //xet tu phai

        while (i >= 1 && a[i] == n-k+i){ //tim phan tu dau tien a[i] < n-k+i
            i--;
        }

        if (i == 0){
            cout << k << "\n"; //neu la to hop cuoi, k nguoi deu duoc nghi
        }
        else {
            a[i]++; //tang gia tri phan tu tim duoc +1
            for (int j = i+1; j <= k; j++){
                a[j] = a[j-1]+1; // cac phan tu phia sau bang phan tu truoc +1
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