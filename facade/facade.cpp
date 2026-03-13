#include <iostream>
using namespace std;

class Projetor {
public:
    void ligar() {
        cout << "Projetor ligado" << endl;
    }
};

class Som {
public:
    void ligar() {
        cout << "Som ligado" << endl;
    }
};

class Luz {
public:
    void apagar() {
        cout << "Luzes apagadas" << endl;
    }
};

class CinemaFacade {

private:
    Projetor projetor;
    Som som;
    Luz luz;

public:

    void iniciarFilme() {
        luz.apagar();
        projetor.ligar();
        som.ligar();
        cout << "Filme iniciado!" << endl;
    }
};

int main() {

    CinemaFacade cinema;
    cinema.iniciarFilme();

}