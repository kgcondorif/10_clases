#include <iostream>

using namespace std;

class Boligrafo{
    private:
        int tinta;
        string color;
    public:
        Boligrafo();
        int getTinta();
        string getColor();
        bool setColor(string);
        bool escribir(int);
        bool recargar(int);
        void mostrarEstado();
};

int main(){
    Boligrafo lapiz;
    int op, a, t;
    string c;

    while(true){
        cout << "BOLIGRAFO" << endl;
        cout << "1. Escribir" << endl;
        cout << "2. Recargar" << endl;
        cout << "3. Cambiar de color" << endl;
        cout << "4. Consultar el estado" << endl;
        cout << "5. Salir" << endl;
        cout << "Ingrese una opcion (1 - 5)" << endl;
        cin >> op;

        if (op == 1){
            cout << "Tinta a escribir" << endl;
            cin >> a;

            if (lapiz.escribir(a)){
                cout << "Tinta consumida " << a << endl;
            }
            else {
                cout << "Tinta insuficiente" << endl;
            }
            cout << "Tinta actual: " << lapiz.getTinta() << endl;
        }
        else if (op == 2){
            cout << "Unidades a recargar (limite 100)" << endl;
            cin >> t;
            if (lapiz.recargar(t)){
                cout << "Unidades recargadas: " << t << endl;
            }
            else {
                cout << "Error: Ingreso de unidades de tinta incorrecto (Limite de 100)" << endl;
            }
            cout << "Tinta actual: " << lapiz.getTinta() << endl;
        }
        else if (op == 3){
            cout << "Color de tinta a cambiar (rojo, azul, verde, negro)" << endl;
            cin >> c;

            if (lapiz.setColor(c)){
                cout << "Color cambiado a " << c << endl;
            }
            else {
                cout << "Color no admitido (rojo, azul, verde, negro)" << endl;
            }
        }
        else if (op == 4){
            lapiz.mostrarEstado();
        }
        else if (op == 5){
            cout << "Saliendo del programa";
            break;
        }
    }

    return 0;
}

Boligrafo :: Boligrafo(){
    tinta = 0;
    color = "negro";
}

int Boligrafo :: getTinta(){
    return tinta;
}

string Boligrafo :: getColor(){
    return color;
}

bool Boligrafo :: setColor(string c){
    if (c == "azul" || "rojo" || "negro" || "verde"){
        color = c;
        return true;
    }
    else
        return false;
}

bool Boligrafo :: escribir(int b){
    if (tinta >= b){
        tinta-=b;
        return true;
    }
    else
        return false;
}

bool Boligrafo :: recargar(int b){
    if (tinta + b <= 100 && b > 0){
        tinta+=b;
        return true;
    }
    else
        return false;
}

void Boligrafo :: mostrarEstado(){
    cout << "Tinta actual: " << tinta << " unidades" << endl;
    cout << "Color de tinta: " << color << endl;
}