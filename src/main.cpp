#include<iostream>
#include<vector>
#include<string>
#include<fstream>
#include"input.hpp"
#include"event.hpp"
#include"agenda.hpp"
#include"output.hpp"

#define NC "\033[0m"
#define MAGENTA "\033[95m"
#define CYAN "\033[1;96m"



int main(){
    std::string title{Input::askString("Entrez le nom de l'agenda à ouvrir (sans l'extention .txt). S'il n'existe pas sur "
                                       "le répertoire courant, un nouvel agenda sera créer.",'\n')};
    std::ifstream ifsAgenda(title+".txt");

    Agenda::Agenda agenda{};
    if (ifsAgenda.is_open()){
        Agenda::chargeAgenda(ifsAgenda, agenda);
        std::cout<<agenda.description<<std::endl;
    }
    else{
        agenda.title=title;
    }
    

    while (true) {
        std::cout<< CYAN "\n"<<agenda.title<< NC ;
        Output::showMenu();

        int choice{};
        std::cin >> choice;
        std::cin.ignore();

        switch (choice) {
            case 1:     //Modifier le titre et la description de l'agenda
                agenda.title = Input::askString("Entrez un titre. ", '\n');
                agenda.description = Input::askDescription(agenda.description);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 2:     //afficher le contenu de l'agenda
                Output::showAgenda(agenda);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 3:     //Ajouter un evenement
                Event::addEvent(agenda.events);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 4:     //Supprimer un evenement
                Event::deleteEvent(agenda.events);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 5:     //Exporter l'agenda sous la forme d'une page HTML
                Output::exportAgendaToHtml(agenda);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 6:     //Enregistrer l'agenda
                Output::saveAgenda(agenda);
                Input::askString("presser entrer pour retourner au menu",'\n');
                break;
            case 7:{     //Quitter l'application
                std::string confirmation{Input::askString("Voulez-vous enregistrer les changements avant de quitter ? (Oui/Non/Annuler) : ",'\n')};
                if (confirmation == "Oui"||confirmation == "oui"||confirmation == "O"||confirmation == "o") {
                    Output::saveAgenda(agenda);
                } else if (confirmation == "Non"||confirmation == "non"||confirmation == "N"||confirmation == "n") {
                    std::cout << "Merci d'avoir utilisé l'application d'agenda. À bientôt !\n";
                } else {
                    std::cout << "Sortie annulée. Les changements n'ont pas été enregistrés.\n";
                }
                return 0;
            }
            default:
                std::cout << "Option invalide. Veuillez saisir un nombre entre 1 et 7.\n";
        }
    }

}
