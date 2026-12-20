#ifndef E2_H
#define E2_H

#include "enzyme.h"

// E2 is responsible for the second step of the pathway: I to P.
// It may point at I or P. If the bound molecule is I, update()
// changes it to P. If the bound molecule is P, update() unbinds it.

class E2 : public Enzyme {
public:
    E2(int id);
    ~E2();

    void update();
};

#endif
