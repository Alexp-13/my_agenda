#include <iostream>
#include <vector>
#include <string>
#include"input.hpp"
#include"date.hpp"

namespace Date
{

    bool isLeapYear(Date date) //vérifie si l'année est bisextille
    {
        return ((date.year % 4 == 0) && ((date.year % 100 != 0) || (date.year % 400 == 0)));
    }

    bool isGregorian(Date date) //retourne vrai si une date est dans le calendrier grégorien
    {
        if ((date.month < 1 || date.month > 12) || (date.day < 1) || (date.year < 1)) // vérifie si les mois sont bien compris en 1 et 12 et si les jours et les années sont superieurs à 1
        {
            return false;
        }
        if (((date.month == 1 || date.month == 3 || date.month == 5 || date.month == 7 || // vérifie si les mois à 31 jours n'ont pas plus de 31 jours
              date.month == 8 || date.month == 10 || date.month == 12) &&
             date.day > 31))
        {
            return false;
        };
        if (((date.month == 4 || date.month == 6 || date.month == 9 || date.month == 11) && date.day > 30)) // vérifie si les mois à 30 jours n'ont pas plus de 30 jours
        {
            return false;
        };
        if ((date.month == 2 && isLeapYear(date) && date.day > 29) ||  //si l'année est bisextile, vérifie si février n'a pas plus de 29 jours
            (date.month == 2 && !isLeapYear(date) && date.day > 28))    //si l'année n'est pas bisextile, vérifie si février n'a pas plus de 28 jours
        {
            return false;
        }
        return true;
    }


    void getDate(std::istream& ifs ,Date& date){//éventuelle amélioration : créer une liste de char pour ne pas se répéter
    std::string line;
    std::getline(ifs,line,'/');
    date.day=std::stoi(line);
    std::getline(ifs,line,'/');
    date.month=std::stoi(line);
    std::getline(ifs,line,' ');
    date.year=std::stoi(line);
    std::getline(ifs,line,':');
    date.hour=std::stoi(line);
    std::getline(ifs,line);
    date.minute=std::stoi(line);
    }



    Date askDate(std::string msg){
        std::cout<<msg<<std::endl;
        Date date{Input::askInt("Jour :"),Input::askInt("Mois :"),Input::askInt("Annee :"),
                  Input::askInt("Heure :"),Input::askInt("Minute :")};
        if(!isGregorian(date)){
            std::cerr<<"La date selectionnee est incorrecte(error1)"<<std::endl;
            askDate(msg);
        }
        return date;
    }
}
