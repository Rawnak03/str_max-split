#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int l = 0, r = 0, cnt = 0;


    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'L')
            l++;
        else
            r++;

        if (l == r)
            cnt++;
    }

    cout << cnt << endl;

    l = r = 0;


    for (int i = 0, start = 0; i < s.size(); i++) {
        if (s[i] == 'L')
            l++;
        else
            r++;

        if (l == r) {
            for (int j = start; j <= i; j++)
                cout << s[j];

            cout << endl;

            start = i + 1;
        }
    }


}
