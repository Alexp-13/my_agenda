#ifndef event_hpp
#define event_hpp
#include <iostream>
#include <string>
#include <vector>
#include "date.hpp"
#include "agenda.hpp"

#include "input.hpp"

#define NC "\033[0m"
#define MAGENTA "\033[95m"
#define BLUE "\033[94m"

extern int s_id;

namespace Event
{

    int generateID();

    struct Event
    {
        std::string title{};
        std::string description{};
        int id{};
        Date::Date start{};
        Date::Date end{};
    };
    void addEvent(std::vector<Event> &events);
    void deleteEvent(std::vector<Event> &events);

}
#endif
