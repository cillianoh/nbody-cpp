#include "vector.ih"

double Vector::norm() const
{
                                    // return the euclidean norm of this vector
    return sqrt(d_xCoord * d_xCoord + d_yCoord * d_yCoord + d_zCoord * d_zCoord);
}
