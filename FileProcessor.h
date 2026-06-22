#ifndef FILEPROCESSOR_H
#define FILEPROCESSOR_H

//Including awesome stuff
#include <string>
using namespace std;

//Class which translates from English from an input file to "The Robber Language" and outputs it into an html file
class FileProcessor{
    public:
        FileProcessor();
        ~FileProcessor();
        void processFile(string input, string output);
};

#endif