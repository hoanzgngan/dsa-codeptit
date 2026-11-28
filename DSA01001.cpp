#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    
    int t; cin >> t;
    while (t--){
        string s; cin >> s;
        int i = s.size() - 1;

        while (i >= 0 && s[i] == '1'){ //Kiểm tra ký tự hiện tại có phải 1 không.
            s[i] = '0';
            i--;
        }

        if (i >= 0){
            s[i] = '1'; //Đổi bit 0 -> 1 (xử lý nhớ 1)
        }
        cout << s << " ";
        cout << endl;
    }
}

