#ifndef LAB1_STATION_H
#define LAB1_STATION_H
#include <string>

#include "Array.h"

class station {
    public:
    std::string getStr();
    int priority(std::string c);
    bool isNumber(std::string s);
    std::string RPN(std::string input);

};


#endif //LAB1_STATION_H