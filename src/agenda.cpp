#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "input.hpp"
#include "event.hpp"
#include "agenda.hpp"

namespace Agenda
{
    void chargeAgenda(std::ifstream &ifs, Agenda &agenda)
    {
        std::getline(ifs, agenda.title);
        std::getline(ifs, agenda.description);
        agenda.description.push_back('\n');
        std::string line{};

        while (line != ".\n")
        {
            std::getline(ifs, line);
            line.push_back('\n');
            agenda.description += line;
        }

        Event::Event event{};
        while (std::getline(ifs, line))
        {
            event.title = line;

            std::getline(ifs, line);
            event.id=std::stoi(line);
            s_id=std::stoi(line);
            Date::getDate(ifs, event.start);
            Date::getDate(ifs, event.start);

            
            while (line != ".")
            {
                std::getline(ifs, line, '\n');
                event.description += (line+"\n");
            }

            agenda.events.push_back(event);
        }
    }

}
