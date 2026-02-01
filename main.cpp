#include <iostream>
using namespace std;

int main() {

    int t, k;
    cin >> t >> k;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        cout << "YES" << endl;
        if (k == 1) {
            string P(n, 'M');
            int p = 0;
            for (int i = n - 1; i >= 0; --i) {
                char c = s[i];
                if (p) c = (c == 'M' ? 'O' : 'M');
                P[i] = c;
                if (c == 'O') p ^= 1;
            }
            cout << P << endl;
        }
    }
    return 0;
}
