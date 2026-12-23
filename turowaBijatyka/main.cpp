#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <vector>
#include "Akcja.hpp"
#include "Postac.hpp"
#include "Bot.hpp"
#include "Gra.hpp"
using namespace std;

int main()
{
    Postac gracz1("Gandalf Szary", 120, 300);
    Akcja a1("Fajerwerki", 35, 15, 75, "atak");
    Akcja a2("Smok", 70, 50, 95, "atak");
    Akcja o1("Tarcza Światła", 0, 25, 95, "obrona");
    Akcja o2("Herbatka", 0, 0, 100, "odpoczynek");
    gracz1.dodajAkcje(a1);
    gracz1.dodajAkcje(a2);
    gracz1.dodajAkcje(o1);
    gracz1.dodajAkcje(o2);

    Bot bot1("Sauron", 120, 70);
    Akcja pr1("Kula ognia", 35, 15, 75, "atak");
    Akcja pr2("Nazgul", 70, 50, 95, "atak");
    Akcja pr3("Niewidzialnosc", 0, 25, 95, "obrona");
    Akcja pr4("Herbatka", 0, 0, 100, "odpoczynek");
    bot1.dodajAkcje(pr1);
    bot1.dodajAkcje(pr2);
    bot1.dodajAkcje(pr3);
    bot1.dodajAkcje(pr4);

    Gra gra(gracz1, bot1);

    gra.wlacz();
}