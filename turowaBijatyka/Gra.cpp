#include "Gra.hpp"
#include <iostream>
using namespace std;

Gra::Gra(Postac gracz, Bot bot) : gracz(gracz), bot(bot)
{
    wlaczona = true;
}
void Gra::atak(int akcja, string kto)
{
    if (kto == "gracz")
    {
        int obrazenia = gracz.getAkcja(akcja).getObrazenia();
        int stamina = gracz.getAkcja(akcja).getStamina();
        if (gracz.getStamina() >= stamina && bot.getCzyBlokuje() == false)
        {
            gracz.zuzyjStamine(stamina);
            bot.otrzymajObrazenia(obrazenia);
            cout << gracz.getImie() << " atakuje " << bot.getImie() << " uzywajac " << gracz.getAkcja(akcja).getNazwa() << " zadajac " << obrazenia << endl;
        }
        else if (bot.getCzyBlokuje() == true)
        {
            cout << "Cios nieudany!\n";
        }
        else
        {
            cout << "Brak staminy!\n";
        }
    }
    else if (kto == "bot")
    {
        int obrazenia = bot.getAkcja(akcja).getObrazenia();
        int stamina = bot.getAkcja(akcja).getStamina();
        if (bot.getStamina() >= stamina && gracz.getCzyBlokuje() == false)
        {
            bot.zuzyjStamine(stamina);
            gracz.otrzymajObrazenia(obrazenia);
            cout << bot.getImie() << " atakuje " << gracz.getImie() << " uzywajac " << bot.getAkcja(akcja).getNazwa() << " zadajac " << obrazenia << endl;
        }
        else if (gracz.getCzyBlokuje() == true)
        {
            cout << "Cios nieudany!\n";
        }
        else
        {
            cout << "Brak staminy!\n";
        }
    }
    else
    {
        cerr << "Error! (" << kto << ") doesn't exist.";
    }
}
void Gra::obrona(int akcja, string kto)
{
    if (kto == "gracz")
    {
        int stamina = gracz.getAkcja(akcja).getStamina();
        if (gracz.getStamina() >= stamina)
        {
            gracz.zuzyjStamine(stamina);
            gracz.zmienBlok(true);
            cout << gracz.getImie() << " blokuje.\n";
        }
        else
        {
            cout << "Brak staminy!\n";
        }
    }
    else if (kto == "bot")
    {
        int stamina = bot.getAkcja(akcja).getStamina();
        if (bot.getStamina() >= stamina)
        {
            bot.zuzyjStamine(stamina);
            bot.zmienBlok(true);
            cout << bot.getImie() << " blokuje.\n";
        }
        else
        {
            cout << "Brak staminy!\n";
        }
    }
    else
    {
        cerr << "Error! (" << kto << ") doesn't exist.\n";
    }
}
void Gra::odpoczynek(int akcja, string kto)
{
    if (kto == "gracz")
    {
        gracz.otrzymajObrazenia(-50);
        gracz.zuzyjStamine(-25);
        cout << gracz.getImie() << " odpoczal i zregenerowal czesc zycia i staminy.\n";
    }
    else if (kto == "bot")
    {
        bot.otrzymajObrazenia(-50);
        bot.zuzyjStamine(-25);
        cout << bot.getImie() << " odpoczal i zregenerowal czesc zycia i staminy.\n";
    }
    else
    {
        cerr << "Error! (" << kto << ") doesn't exist.";
    }
}

void Gra::wlacz()
{
    srand(time(NULL));
    wlaczona = false;
    cout << "===== Tekstowe Walki =====\n";
    char start;
    cout << "Zeby rozpoczac kliknij (x): ";
    cin >> start;
    if (start == 'x' || start == 'X')
    {
        wlaczona = true;
    }
    else
    {
        return;
    }
    while (wlaczona)
    {
        int i = 1;
        gracz.info();
        while (gracz.czyZyje() && bot.czyZyje())
        {
            cout << "\n=== Runda: " << i << " ===\n";
            cout << "=== Wybierz Akcje ===\n";
            int akcja;
            cin >> akcja;
            int akcjaBot = rand() % 4 + 1;
            // Akcja gracza
            if (gracz.getAkcja(akcja).getTyp() == "atak")
            {
                atak(akcja, "gracz");
            }
            else if (gracz.getAkcja(akcja).getTyp() == "obrona")
            {
                obrona(akcja, "gracz");
            }
            else if (gracz.getAkcja(akcja).getTyp() == "odpoczynek")
            {
                odpoczynek(akcja, "gracz");
            }
            // Akcja bota
            if (bot.getAkcja(akcjaBot).getTyp() == "atak")
            {
                atak(akcjaBot, "bot");
            }
            else if (bot.getAkcja(akcjaBot).getTyp() == "obrona")
            {
                obrona(akcjaBot, "bot");
            }
            else if (bot.getAkcja(akcjaBot).getTyp() == "odpoczynek")
            {
                odpoczynek(akcjaBot, "bot");
            }

            atak(akcjaBot, "bot");
            cout << "\n\n|Zycie gracza: " << gracz.getHp() << "/" << gracz.getMaxHp() << "|";
            cout << "\n|Zycie bota: " << bot.getHp() << "/" << bot.getMaxHp() << "|";
            gracz.zmienBlok(false);
            bot.zmienBlok(false);
            i++;
        }
        if (gracz.czyZyje() == false)
        {
            cout << "\n\nPrzegrales!";
            wlaczona = false;
        }
        else
        {
            cout << "\n\nWygrales!";
            wlaczona = false;
        }
    }
};