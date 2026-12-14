#ifndef INCLUDED_EULER_
#define INCLUDED_EULER_

#include "../system/system.hh"

class Euler
{
    public:
        void step(System &sys, double dt) const;        // step.cc
};
        
#endif
