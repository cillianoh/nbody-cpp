#include "vector.ih"

Vector &Vector::operator-=(Vector const &rhs)
{
    d_xCoord -= rhs.getX();             // minus each coord to respective member
    d_yCoord -= rhs.getY(); 
    d_zCoord -= rhs.getZ(); 

    return *this;
}
