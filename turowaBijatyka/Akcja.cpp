#include "Akcja.hpp"
#include <iostream>
using namespace std;

Akcja::Akcja(string nazwa, int obrazenia, int kosztStaminy, int szansaTrafienia, string typ) : nazwa(nazwa), obrazenia(obrazenia), kosztStaminy(kosztStaminy), szansaTrafienia(szansaTrafienia), typ(typ)
{
}
Akcja::~Akcja() {}
void Akcja::info()
{
    cout
        << "\nNazwa: " << nazwa
        << "\nTyp:" << typ
        << "\nObrazenia: " << obrazenia
        << "\nKoszt Staminy: " << kosztStaminy
        << "\nSzansa Trafienia: " << szansaTrafienia;
}
string Akcja::getNazwa()
{
    return nazwa;
}
int Akcja::getObrazenia()
{
    return obrazenia;
}
int Akcja::getStamina()
{
    return kosztStaminy;
}
int Akcja::getSzansa()
{
    return szansaTrafienia;
}
string Akcja::getTyp()
{
    return typ;
};
