#ifndef E1_H
#define E1_H

#include "enzyme.h"

// E1 is responsible for the first step of the pathway: S to I.
// It may point at S, I, or P. If the bound molecule is S, update()
// changes it to I. If the bound molecule is P, update() does nothing.

class E1 : public Enzyme {
public:
    E1(int id);
    ~E1();

    void update();
};

#endif
