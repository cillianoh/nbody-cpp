#include "vector.ih"

Vector &Vector::operator*=(double factor)
{
    d_xCoord *= factor;             // scalar multiplication for each coord 
    d_yCoord *= factor; 
    d_zCoord *= factor; 

    return *this;
}
