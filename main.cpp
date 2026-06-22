//Including awesome stuff
#include "FileProcessor.h"
#include <iostream>
using namespace std;



//main function where program is run
int main(int arc, char** argv){
    //Checking if there are the correct amount of command line arguments
    if (argc != 3){
        cout << "Error: Invalid number of arguments" << endl;
        return -1;
    }

    //Creating and executing FileProcessor
    FileProcessor fp = FileProcessor();
    fp.processFile(argv[1], argv[2]);
}