#include "Postac.hpp"
#include <iostream>

Postac::Postac(string imie, int maxHp, int maxStamina) : imie(imie), maxHp(maxHp), maxStamina(maxStamina)
{
    hp = maxHp;
    stamina = maxStamina;
    czyBlokuje = false;
}
Postac::~Postac() {}
void Postac::otrzymajObrazenia(int ile)
{
    hp -= ile;
}
void Postac::zuzyjStamine(int ile)
{
    stamina -= ile;
}
void Postac::zmienBlok(bool wartosc)
{
    czyBlokuje = wartosc;
}
bool Postac::czyZyje()
{
    if (hp <= 0)
        return false;
    else
        return true;
}
void Postac::dodajAkcje(Akcja &akcja)
{
    akcje.push_back(akcja);
}
void Postac::info()
{
    cout
        << "\nImie: " << imie
        << "\nHp i maxHp: " << hp << ", " << maxHp
        << "\nStamina i maxStamina: " << stamina << ", " << maxStamina
        << "\nCzyBlokuje: " << czyBlokuje;
    for (int i = 0; i < akcje.size(); i++)
    {
        cout << endl;
        cout << endl;
        cout << i + 1 << ". ";
        akcje[i].info();
    }
}

string Postac::getImie()
{
    return imie;
}
int Postac::getHp()
{
    return hp;
}
int Postac::getMaxHp()
{
    return maxHp;
}
int Postac::getStamina()
{
    return stamina;
}
int Postac::getMaxStamina()
{
    return maxStamina;
}
bool Postac::getCzyBlokuje()
{
    return czyBlokuje;
}
Akcja Postac::getAkcja(int id)
{
    return akcje[id - 1];
}
