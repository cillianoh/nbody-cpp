#ifndef INCLUDED_SYMPLECTIC_
#define INCLUDED_SYMPLECTIC_

#include "../system/system.hh"

class Symplectic
{
    public:
        void step(System &sys, double dt) const;        // step.cc
};
        
#endif
