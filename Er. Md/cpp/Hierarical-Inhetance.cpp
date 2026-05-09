#include <iostream>
using namespace std;

class Free {
public:
    Free() {
        cout << "Play Free fire" << endl;
    }
    virtual ~Free() {}  
};

class Player : public Free {
public:
    Player() {
        cout << "The name is Md " << endl;
    }
};

class Game : public Free {
public:
    Game() {
        cout << "Samsung ka phone" << endl;
    }
};

int main() {
    Player p;
    Game g;
    return 0;
}

