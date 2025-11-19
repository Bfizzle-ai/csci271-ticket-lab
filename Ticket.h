#ifndef TICKET_H
#define TICKET_H

#include <string>

struct Ticket {
    std::string section;
    int row;
    int seat;
    double price;
};

#endif
