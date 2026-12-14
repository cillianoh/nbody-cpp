#ifndef INCLUDED_VERLET_
#define INCLUDED_VERLET_

#include <vector>
#include "../system/system.hh"

class Verlet
{
    std::vector<Vector> d_acc;      // a(x_n) from the previous step

    public:
        void step(System &sys, double dt);              // step.cc

    private:
        void halfKick(System &sys, double dt) const;    // halfkick.cc
        void drift(System &sys, double dt) const;       // drift.cc
};
        
#endif
