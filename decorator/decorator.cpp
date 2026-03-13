#include <iostream>
using namespace std;

class Cafe {
public:
    virtual int custo() = 0;
};

class CafeSimples : public Cafe {
public:
    int custo() {
        return 5;
    }
};

class DecoratorCafe : public Cafe {
protected:
    Cafe* cafe;
public:
    DecoratorCafe(Cafe* c) {
        cafe = c;
    }
};

class Leite : public DecoratorCafe {
public:
    Leite(Cafe* c) : DecoratorCafe(c) {}

    int custo() {
        return cafe->custo() + 2;
    }
};

class Chocolate : public DecoratorCafe {
public:
    Chocolate(Cafe* c) : DecoratorCafe(c) {}

    int custo() {
        return cafe->custo() + 3;
    }
};

int main() {

    Cafe* cafe = new CafeSimples();
    cafe = new Leite(cafe);
    cafe = new Chocolate(cafe);

    cout << "Custo do cafe: " << cafe->custo() << endl;

}