#ifndef AKCJA_HPP
#define AKCJA_HPP
#include <string>
using namespace std;

class Akcja
{
private:
    string nazwa;
    int obrazenia;
    int kosztStaminy;
    int szansaTrafienia;
    string typ; // atak, obrona, odpoczynek

public:
    Akcja(string nazwa, int obrazenia, int kosztStaminy, int szansaTrafienia, string typ);
    ~Akcja();
    void info();
    string getNazwa();
    int getObrazenia();
    int getStamina();
    int getSzansa();
    string getTyp();
};
#endif