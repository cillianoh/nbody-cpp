#include "main.ih"

void setup(System &system, int argc, char **argv)
{
    system.read(argv[1]);           // setting up system from csv

    // System setup, if arg present use it, else use default
    system.setG(argc > 5 ? stod(argv[5]) : 1);

    system.setEps(argc > 6 ? stod(argv[6]) : 1e-3);
}
