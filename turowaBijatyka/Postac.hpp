#ifndef POSTAC_HPP
#define POSTAC_HPP
#include <string>
#include <vector>
#include "Akcja.hpp"

class Postac
{
protected:
    string imie;
    int hp;
    int maxHp;
    int stamina;
    int maxStamina;
    bool czyBlokuje;
    vector<Akcja> akcje;

public:
    Postac(string imie, int maxHp, int maxStamina);
    virtual ~Postac();
    void otrzymajObrazenia(int ile);
    void zuzyjStamine(int ile);
    void zmienBlok(bool wartosc);
    bool czyZyje();
    void dodajAkcje(Akcja &akcja);
    void info();
    string getImie();
    int getHp();
    int getMaxHp();
    int getStamina();
    int getMaxStamina();
    bool getCzyBlokuje();
    Akcja getAkcja(int id);
};

#endif