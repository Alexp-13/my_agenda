#include<iostream>
#include<fstream>
#include<string>
#include<filesystem>

#include"event.hpp"
#include"date.hpp"

#define NC "\033[0m"
#define MAGENTA "\033[95m"
#define BLUE "\033[94m"
#define WHITE "\033[1;97m"

namespace Output{


    void showDate(Date::Date date, std::string color){ //affiche date au format jj/mm/aaaa hh:mm en couleur
        std::cout   <<color << date.day     << NC "/"
                    <<color << date.month   << NC "/"
                    <<color << date.year    << NC " "
                    <<color << date.hour    << NC ":"
                    <<color << date.minute  <<NC        <<std::endl;
    }

    void showEvent(Event::Event event){ 
        std::cout   <<event.title           <<std::endl
                    <<"ID : "   <<event.id  <<std::endl
                    <<"Date début : ";
        showDate(event.start, BLUE);
        std::cout   <<"Date fin : ";
        showDate(event.end, MAGENTA);
        std::cout    <<std::endl <<event.description;
                    
    }

    void showAgenda(Agenda::Agenda agenda){
        std::cout   <<agenda.title <<std::endl
                    <<agenda.description;//pas de endl
        if(agenda.events.empty()){
            std::cout<<"Aucun événement.\n";
        }
        for(Event::Event event:agenda.events){
            showEvent(event);
        }
    }

    void saveDate(std::ofstream& ofs,Date::Date date){ //sauvegarde la date au format jj/mm/aaaa hh:mm
        ofs << date.day    << "/"
            << date.month  << "/"
            << date.year   << " "
            << date.hour   << ":"
            << date.minute <<std::endl;
    }

    void saveEvent(std::ofstream& ofs,Event::Event event){ 
        ofs <<event.title   <<std::endl
            <<event.id      <<std::endl;
        saveDate(ofs,event.start);
        saveDate(ofs,event.end);
        ofs <<event.description;
    }

    void saveAgenda(Agenda::Agenda agenda){
        std::ofstream ofs(agenda.title+".txt");
        ofs <<agenda.title <<std::endl
            <<agenda.description;
        for(Event::Event event:agenda.events){
            saveEvent(ofs,event);
        }
    }

    void exportDateToHtml(std::ofstream& ofs,Date::Date date){ 
        ofs <<"    <li>"                    <<"<span style=\"color : magenta\">"
            << date.day    << "</span>/"    <<"<span style=\"color : magenta\">"
            << date.month  << "</span>/"    <<"<span style=\"color : magenta\">"
            << date.year   << " "
            << date.hour   << "</span>:"    <<"<span style=\"color : magenta\">"
            << date.minute << "</span>"
            <<"</li>"<<std::endl;
    }

    void exportEventToHtml(std::ofstream& ofs,Event::Event event){ 
        ofs <<"<strong>"    <<event.title   <<"</strong>"<<std::endl
            <<"    <li><span style=\"color : blue\">"<<event.id      <<"</span></li>"<<std::endl;
        exportDateToHtml(ofs,event.start);
        exportDateToHtml(ofs,event.end);
        ofs <<std::endl <<event.description;
    }

    void exportAgendaToHtml(Agenda::Agenda agenda){
        std::ofstream ofs(agenda.title+".html");
        ofs << "<!doctype html>\n"
            << "<html>\n"
            << "  <head>\n"
            << "    <meta charset=\"utf-8\">\n"
            << "    <title>" << agenda.title << "</title>\n"
            << "    <meta name=\"author\" content=\"Alexandre Perez\" />"
            << "  </head>\n\n"
            << "  <body>\n"
            << "    <h1>" << agenda.title << "</h1>\n"
            << "    <p>" << agenda.description << "</p>\n";
        for(Event::Event event:agenda.events){
            exportEventToHtml(ofs,event);
        }
        ofs << "  </body>\n"
            << "</html>\n";
    }

    void showMenu(){
        std::cout << WHITE "\nMenu principal :\n" NC
                  <<  MAGENTA "1" NC ". Modifier le titre et la description de l'agenda\n"
                  <<  MAGENTA "2" NC ". afficher le contenu de l'agenda\n"
                  <<  MAGENTA "3" NC ". Ajouter un evenement\n"
                  <<  MAGENTA "4" NC ". Supprimer un evenement\n"
                  <<  MAGENTA "5" NC ". Exporter l'agenda sous la forme d'une page HTML\n"
                  <<  MAGENTA "6" NC ". Enregistrer l'agenda\n"
                  <<  MAGENTA "7" NC ". Quitter l'application\n\n"
                  << "Veuillez selectionner une option (" MAGENTA "1" NC "-" MAGENTA "7" NC ") : ";
    }
}
