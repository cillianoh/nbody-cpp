#include "system.ih"

void System::read(string const &fname)
{
    ifstream in(fname);         // open file for reading
    if (not in)                 // if file missing or wrong, throw error
        throw runtime_error("Can't open " + fname);

    string line;
    while (getline(in, line))   // read each line of the file at a time
    {
                                // skip empty lines and lines statring with '#'
                                // for comments
        if (line.empty() || line[0] == '#')
            continue;

                                // turm every comma into a space so that >>
                                // can read the numbers
        replace(line.begin(), line.end(), ',', ' ');

        istringstream ls(line); // treat the line as an input stream

        double mass, xPos, yPos, zPos, xVel, yVel, zVel;

                                // read all the numbers, if one is missing 
                                // or not a number then the line is bad
        if (not (ls >> mass >> xPos >> yPos >> zPos >> xVel >> yVel >> zVel))
            throw runtime_error("Bad line: " + line);

                                // build and store the bodies
        add(Body{mass, Vector{xPos, yPos, zPos}, Vector{xVel, yVel, zVel}});
    }
    if (d_bodies.empty())
        throw runtime_error("No bodies in " + fname);
}

