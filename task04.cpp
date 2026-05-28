#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    queue<int> qu;
    while (q--) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            qu.push(x);
        } else if (cmd == "pop") {
            if (!qu.empty()) {
                qu.pop();
            }
        } else if (cmd == "front") {
            if (!qu.empty()) {
                cout << qu.front() << '\n';
            }
        } else if (cmd == "size") {
            cout << qu.size() << '\n';
        }
    }
}
