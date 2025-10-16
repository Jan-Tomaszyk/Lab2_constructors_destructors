// #include
#include <iostream>
#include <string>


using namespace std;

class Samochod {
private:
    string marka;
    string model;
    int rokProdukcji;
public:
    // Konstruktor domyślny
   Samochod()//z1
   {
       marka="Fiat";
       model="Tipo";
   }
    // Konstruktor z argumentami
    Samochod(string mark, string mod, int rok)//z1
    {
       marka=mark;
       model=mod;
       rokProdukcji=rok;
    }
    // Destruktor
    ~Samochod()//z1
    {
        cout<<"Destruktor wywołany dla: "<<marka<<" "<<model<<"\n";
    }
    // Metoda wyświetlania danych

};

int main() {
    // Utworzenie obiektu z użyciem konstruktora domyślnego
    Samochod pierw;
    // Utworzenie obiektu z użyciem konstruktora z argumentami
    Samochod drug("Fiat", "Voluntas", 1981);
    Samochod trzec;
    Samochod czwart("Fiat", "sicut", 1994);
    Samochod penta("Fiat", "in", 2004);
    return 0;  // Destruktory są wywoływane tutaj
}
