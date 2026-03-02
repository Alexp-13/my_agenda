#ifndef date_hpp
#define date_hpp
#include <iostream>
#include <vector>
#include <string>
#include"input.hpp"

namespace Date
{
    struct Date
    {
        int day{}, month{}, year{}, hour{}, minute{};
    };

    bool isLeapYear(Date date); //vérifie si l'année est bisextille
    bool isGregorian(Date date); //retourne vrai si une date est dans le calendrier grégorien
    void getDate(std::istream& ifs ,Date& date);//éventuelle amélioration : créer une liste de char pour ne pas se répéter
    Date askDate(std::string msg);
}

#endif
