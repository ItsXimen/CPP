#ifndef GRA_HPP
#define GRA_HPP
#include "Akcja.hpp"
#include "Postac.hpp"
#include "Bot.hpp"

class Gra
{
private:
    bool wlaczona;
    Postac gracz;
    Bot bot;

public:
    Gra(Postac gracz, Bot bot);
    void wlacz();
    void atak(int akcja, string kto);
    void obrona(int akcja, string kto);
    void odpoczynek(int akcja, string kto);
};
#endif