#ifndef imput_hpp
#define imput_hpp
#include<iostream>
#include<vector>
#include<string>

namespace Input{

    std::string askString(std::string question, char separator);
    int askInt (std::string question);
    int askIntBetweenInterval (int min, int max, std::string question, std::string errorMsg);
    std::string askDescription(std::string& description);
}

#endif
