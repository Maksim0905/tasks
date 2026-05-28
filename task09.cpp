#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    vector<int> st;
    while (q--) {
        string cmd;
        cin >> cmd;

        if (cmd == "add") {
            int x;
            cin >> x;
            st.push_back(x);
        } else if (cmd == "undo") {
            if (!st.empty()) {
                st.pop_back();
            }
        } else if (cmd == "top") {
            if (!st.empty()) {
                cout << st.back() << '\n';
            }
        }
    }
}
