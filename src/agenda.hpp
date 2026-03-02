#ifndef agenda_hpp
#define agenda_hpp
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "input.hpp"
#include "event.hpp"

namespace Event {
    struct Event;
}

namespace Agenda
{
    struct Agenda
    {
        std::string title{}, description{".\n"};
        std::vector<Event::Event> events{};
    };

    void chargeAgenda(std::ifstream &ifs, Agenda &agenda);
}
#endif
