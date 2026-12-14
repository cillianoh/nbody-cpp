#include "main.ih"

bool checkArgs(int argc, char **argv)
{
    if (argc < 3)                   // if not enough args provide
    {
                                    // print usage error
        cerr << "Usage: nbody file.csv e|s|v [dt steps G eps]\n";
        return false;
    }

    char method = argv[2][0];       // first letter of integration method
                                    // if first integration letter wrong
    if (method != 'e' && method != 's' && method != 'v')
    {
                                    // print error and return
        cerr << "Improper integration method chosen, use e, s, or v\n";
        return false;
    }

    return true;
}
