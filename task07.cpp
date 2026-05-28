#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> a(n), b(m), c;
    for (int& x : a) {
        cin >> x;
    }
    for (int& x : b) {
        cin >> x;
    }

    /*
        Здесь оба массива уже отсортированы, поэтому merge просто
        сравнивает текущие элементы и каждый раз берет меньший.
        Из-за этого в ответе числа тоже идут по возрастанию.

        По сути это тот же самый алгоритм с двумя указателями,
        который обычно пишут руками. Значит, он не хуже самописного
        O(n + m) по времени, потому что каждый элемент просматривается
        один раз, и O(n + m) памяти на результирующий массив.
    */
    merge(a.begin(), a.end(), b.begin(), b.end(), back_inserter(c));

    for (size_t i = 0; i < c.size(); ++i) {
        if (i) {
            cout << ' ';
        }
        cout << c[i];
    }
}
