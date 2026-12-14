#include "main.ih"

void writePositions(System const &system, double time, ostream &out)
{
                                    // for each body in the system
    for (size_t idx = 0; idx != system.size(); ++idx)
    {
                                    // get the position for vector of the body
        Vector const &pos = system.body(idx).position();
                                    // save to file in correct format
        out << time << ' ' << idx << ' '
            << pos.getX() << ' ' << pos.getY() << '\n';
    }
}
