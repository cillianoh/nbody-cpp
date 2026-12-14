inline Vector operator*(double factor, Vector const &rhs)
{
    return Vector{rhs} *= factor;
}
