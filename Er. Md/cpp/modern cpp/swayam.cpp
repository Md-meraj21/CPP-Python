#include <iostream>

template <typename T, int N> // LINE-1
class NPrint {
    T _v;
public:
    NPrint(T v) : _v(v) {}
    void print() {
        for (int i = 0; i < N; i++)
            std::cout << _v;
    }
};

int main() {
    int n = 3;
    NPrint<char, n> np('C'); // LINE-2
    np.print();
    return 0;
}

