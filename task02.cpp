#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<string, int> cnt;
    while (n--) {
        string s;
        cin >> s;
        ++cnt[s];
    }

    for (const auto& [word, times] : cnt) {
        cout << word << ' ' << times << '\n';
    }
}
