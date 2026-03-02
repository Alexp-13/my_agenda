#ifndef output_hpp
#define output_hpp
#include<iostream>
#include<fstream>
#include<string>
#include<filesystem>

#include"event.hpp"
#include"date.hpp"

#define NC "\033[0m"
#define MAGENTA "\033[95m"
#define BLUE "\033[94m"

namespace Output{

    void showDate(Date::Date date, std::string color);
    void showEvent(Event::Event event);
    void showAgenda(Agenda::Agenda agenda);
    void saveDate(std::ofstream& ofs,Date::Date date);
    void saveEvent(std::ofstream& ofs,Event::Event event);
    void saveAgenda(Agenda::Agenda agenda);
    void exportDateToHtml(std::ofstream& ofs,Date::Date date);
    void exportEventToHtml(std::ofstream& ofs,Event::Event event);
    void exportAgendaToHtml(Agenda::Agenda agenda);
    void showMenu();
}

#endif
