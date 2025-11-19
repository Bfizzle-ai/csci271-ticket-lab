/*
 * Name: Bella Fisicaro
 * Course: CSCI 271 – Programming with C++
 * Assignment: Structs Lab – Ticket & Show
 * Date: 02/17/2025
 *
 * Description:
 * This program demonstrates how to work with structs in C++.
 * It uses a public struct (Ticket) and a struct with private
 * data and accessor/mutator methods (Show). The program creates
 * a Show object and a Ticket object, assigns values to their
 * fields, and prints a formatted ticket using printTicketInfo().
 */

#include <iostream>
#include <string>
#include <iomanip>

#include "Show.h"
#include "Ticket.h"

void printTicketInfo(Show show, Ticket ticket) {
    std::cout << "================================\n";
    std::cout << "      *** ADMIT ONE ***\n";
    std::cout << "================================\n";

    std::cout << "WHAT:   " << show.getTitle() << "\n";
    std::cout << "WHERE:  " << show.getVenue() << "\n";

    int hour = show.getShowTime() / 100;
    int minute = show.getShowTime() % 100;

    std::cout << "WHEN:   " << hour << ":"
              << std::setw(2) << std::setfill('0') << minute << "\n";

    std::cout << std::setfill(' ');

    std::cout << "--------------------------------\n";

    std::cout << "SECTION: " << ticket.section << "\n";
    std::cout << "ROW:     " << ticket.row << "\n";
    std::cout << "SEAT:    " << ticket.seat << "\n";

    std::cout << "--------------------------------\n";
    std::cout << "PRICE:  $" << std::fixed << std::setprecision(2)
              << ticket.price << "\n";

    std::cout << "================================\n";
}

int main() {
    // Create and configure the Show
    Show myShow;
    myShow.setTitle("Les Miserables");
    myShow.setVenue("Sondheim Theatre");
    myShow.setShowTime(1930);  // 7:30 PM

    // Create and configure the Ticket
    Ticket myTicket;
    myTicket.section = "Stalls";
    myTicket.row = 5;
    myTicket.seat = 12;
    myTicket.price = 150.75;

    // Print the ticket
    printTicketInfo(myShow, myTicket);

    return 0;
}
