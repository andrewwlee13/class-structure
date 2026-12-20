#ifndef MOLECULE_H
#define MOLECULE_H

#include <string>

// Molecule is responsible for one chemical in the pathway (S, I, or P).
// It stores that molecule's identity and current species, and the class
// tracks how many of each species currently exist. A molecule does not
// know about enzymes; binding is stored only on the enzyme side.

class Molecule {
private:
    static int countS;
    static int countI;
    static int countP;
    const int mID;
    std::string species;

public:
    Molecule(int mid, std::string spec);
    ~Molecule();

    int getmID() const;
    std::string getSpecies() const;
    void specID();
    void setSpecies(std::string oldSpecies, std::string newSpecies);

    static int getCountS();
    static int getCountI();
    static int getCountP();
};

#endif
