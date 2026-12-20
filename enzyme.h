#ifndef ENZYME_H
#define ENZYME_H

class Molecule;

// Enzyme is responsible for binding one molecule at a time and running
// a reaction on it. Binding is a unidirectional association: the enzyme
// holds a Molecule* named substrate, and the molecule does not point back.
// When substrate is nullptr the enzyme is free. After a transformation it
// unbinds by setting substrate back to nullptr.

class Enzyme {
private:
    const int eID;
    Molecule* substrate;

public:
    Enzyme(int id);
    virtual ~Enzyme();

    int geteID() const;
    Molecule* getSubstrate() const;

    void bind(Molecule* m);
    void unbind();
    virtual void update() = 0;
};

#endif
