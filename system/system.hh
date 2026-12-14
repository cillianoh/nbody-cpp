#ifndef INCLUDED_SYSTEM_
#define INCLUDED_SYSTEM_

#include "../body/body.hh"
#include <vector>
#include <string>

class System
{
    std::vector<Body> d_bodies;
    double d_GConstant = 1.0;       // using 1 for tests and 6.674e-11 for SI 
    double d_eps = 1e-3;            // softening

    public:
        void read(std::string const &fname);        // read.cc

        std::vector<Vector> accelerations() const;  // accelerations.cc
        void add(Body const &body);                 // add.f
        size_t size() const;                        // size.f

        Body &body(size_t idx);                 // body1.f
        Body const &body(size_t idx) const;     // body2.f

        void setG(double GConstant);            // setg.f
        void setEps(double eps);                // seteps.f

        double potentialEnergy() const;         // potentialenergy.cc
        double totalEnergy() const;             // totalenergy.cc
    private:
                                                // universalgrav.cc 
        void universalGrav(std::vector<Vector> &acc, 
                            size_t idx1, size_t idx2) const;  

                                                // potenergycalc.cc
        double potEnergyCalc(size_t idx1, size_t idx2) const;
};
        
#include "add.f"
#include "size.f"

#include "setg.f"
#include "seteps.f"

#include "body1.f"
#include "body2.f"

#endif
