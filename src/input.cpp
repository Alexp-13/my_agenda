#include<iostream>
#include<vector>
#include<string>
#include"input.hpp"
#include"agenda.hpp"

namespace Input{
    
    std::string askString(std::string question, char separator){
        std::cout<<question;
        std::string str;
        std::getline(std::cin, str, separator);
        std::cin.clear();
        return str;
    }

    int askInt (std::string question){           //saisi une valeur entière après afficher une question
        int value{};
        std::cout<<question;                                                     
        std::cin>>value;
        std::cin.ignore();
        return value;
    }

    int askIntBetweenInterval (int min, int max, std::string question, std::string errorMsg){  //demande à saidir une valeur jusqu'a ce qu'elle soit comprise dans l'intervale min max après afficher un message nommé msg
    int value{};
        do{                                                                 
            value = askInt(question);                                                                                                
            if (value>max||value<min)
                std::cout<<errorMsg<<std::endl;
        }while (value>max||value<min);
        std::cin.clear();
        return value;
    }

    std::string askDescription(std::string& description)
    {
        
        description = {Input::askString("Entrez une description.", '\n')};
        description.push_back('\n');
        std::string line{};

        while (line != ".\n")
        {
            line = {Input::askString("", '\n')};
            line.push_back('\n');
            description += line;
        }
        std::cin.clear();

        return description;
    }
}
