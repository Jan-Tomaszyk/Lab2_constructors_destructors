// #include
#include <iostream>
//#include <string>


using namespace std;

class Tablica {
    private:
        int *tab;
    public:
    // Konstruktor domyślny
        Tablica()
        {
            this->tab = new int[10];
        }
    // Konstruktor z parametrem
         Tablica(int n)
        {
            this->tab = new int[n];
        }
    // Destruktor
        ~Tablica()
        {
            cout<<"zniszczono";
            delete [] tab;
        }
};

int main()
{
    // Tworzenie obiektów Tablica
    // Użycie konstruktora domyślnego
    Tablica pierw;
    // Użycie konstruktora z argumentem
    Tablica drug(12);
    return 0;
}
