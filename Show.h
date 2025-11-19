#ifndef SHOW_H
#define SHOW_H

#include <string>

struct Show {
private:
    std::string title;
    std::string venue;
    int showTime;  // e.g., 1930 for 7:30 PM

public:
    // --- Accessors (Getters) ---
    std::string getTitle();
    std::string getVenue();
    int getShowTime();

    // --- Mutators (Setters) ---
    void setTitle(std::string newTitle);
    void setVenue(std::string newVenue);
    void setShowTime(int newShowTime);
};

#endif
