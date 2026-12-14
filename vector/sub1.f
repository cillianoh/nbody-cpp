inline Vector operator-(Vector const &lhs, Vector const &rhs)
{
    return Vector{lhs} -= rhs;
}
