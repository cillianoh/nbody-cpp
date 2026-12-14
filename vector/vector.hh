#ifndef INCLUDED_VECTOR_
#define INCLUDED_VECTOR_

#include <ostream>

class Vector
{
    double d_xCoord;
    double d_yCoord;
    double d_zCoord;

    public:
        Vector();                                       // vector1.cc
        Vector(double tmpX, double tmpY, double tmpZ);  // vector2.cc

        Vector &operator+=(Vector const &rhs);      // addassign.cc
        Vector &operator-=(Vector const &rhs);      // subassign.cc
        Vector &operator*=(double factor);          // mulassign.cc
        Vector &operator/=(double factor);          // divassign.cc


        double getX() const;        // getx.f
        double getY() const;        // gety.f
        double getZ() const;        // getz.f

        double dot(Vector const &rhs) const;      // dot.f
        double norm() const;                      // norm.cc

        std::ostream &insertInto(std::ostream &out) const;  // insertinto.f

    private:
        bool divisorOK(double divisor) const;       // divisionok.cc
};

Vector operator+(Vector const &lhs, Vector const &rhs);     // add.f
                                                            
Vector operator-(Vector const &lhs, Vector const &rhs);     // sub1.f
Vector operator-(Vector const &rhs);                        // sub2.f
                                                            
Vector operator*(Vector const &lhs, double factor);         // mul1.f
Vector operator*(double factor, Vector const &rhs);         // mul2.f
                                                            
Vector operator/(Vector const &lhs, double factor);         // div.f

std::ostream &operator<<(std::ostream &out, Vector const &vec);  // insertion.f
                                                                  
#include "getx.f"
#include "gety.f"
#include "getz.f"

#include "dot.f"

#include "insertinto.f"

#include "add.f"
#include "sub1.f"
#include "sub2.f"
#include "mul1.f"
#include "mul2.f"
#include "div.f"

#include "insertion.f"

#endif
