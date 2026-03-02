#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

#include "date.hpp"
#include "agenda.hpp"
#include "input.hpp"
#include"output.hpp"

#define NC "\033[0m"
#define MAGENTA "\033[95m"
#define BLUE "\033[94m"

int s_id{1};

namespace Event
{
    int generateID()
    {
        return ++s_id;
    }


    void addEvent(std::vector<Event> &events)
    {
        Event event{};
        event.title = Input::askString("Entrez un titre.", '\n');
        event.description = Input::askDescription(event.description);
        event.id = generateID();
        event.start = {Date::askDate("Entrez la date de debut de l'evenement")};
        event.end = {Date::askDate("Entrez la date de fin de l'evenement")};
        std::cout<<std::endl;
        events.push_back(event);
    }

    void deleteEvent(std::vector<Event> &events)
    {

        std::string searchedTitle{Input::askString("Saisissez le titre de l'événement à supprimer : ", '\n')};
        std::vector<Event> searchResultByTitle{};

        for (Event event : events)
        {
            if (event.title == searchedTitle)
            {
                Output::showEvent(event);
                searchResultByTitle.push_back(event);
            }
        }

        if (searchResultByTitle.empty())
        {
            std::cout << "Aucun resultat ne correspond a la requete " MAGENTA << searchedTitle << NC ".";
            return;
        }

        Event searchResultById{};
        int searchedID{Input::askInt("Parmis les propositions ci dessus, entrez l'Id de l'evenement a supprimer.")};

        for (Event event : searchResultByTitle)
        {
            if (event.id == searchedID)
            {
                searchResultById = event;
            }
        }
        if (searchResultById.id==0) 
        {
            std::cout << "Aucun des evenements selectiones ont l'ID " MAGENTA << searchedID << NC ".";
            return;
        }
        std::string confirm{
            Input::askString("Etes vous certain de vouloir supprimer l'evenement " MAGENTA 
            +searchedTitle + NC + " d'ID" BLUE + std::to_string(searchedID) + NC +" (O/n).", '\n')
        };
        
        if (confirm=="o"||confirm=="O"||confirm=="oui"||confirm=="Oui"){
            //events.erase(std::remove(events.begin(), events.end(), searchResultById), events.end());
            events.erase(std::remove_if(events.begin(), events.end(),
            [searchResultById](const Event& event) { return event.id == searchResultById.id; }), events.end());

            std::cout<<"Evenement a bien ete supprime.\n";
        }
        else{
            std::cout << "Suppression annulée.\n";
        }
    }

}
