//Including awesome stuff
#include "FileProcessor.h"
#include "Translator.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//Default Constructor
FileProcessor::FileProcessor(){

}

//Default Destructor
FileProcessor::~FileProcessor(){

}

//processFile function which takes in a txt input file name and html output file name to translate contents from the input file into "The Robber Language" and display results to the output file
void FileProcessor::processFile(string input, string output){
    //Initializing file streams
    ifstream inf;
    ofstream outf;
    
    //Testing if files can be openned properly, cancels the function call if not
    try{
        inf.open(input);
        if (!inf.is_open()) throw -1;
        outf.open(output);
        if (!outf.is_open()) throw -2;
    }
    catch (int e){
        if (e == -1) cout << "Unable to open input file" << endl;
        if (e == -2) cout << "Unable to open output file" << endl;

        if (inf.is_open()) inf.close();
        if (outf.is_open()) outf.close();
        return;
    }

    //Starting the html file
    outf << "<!DOCTYPE html>\n<html>\n\t<head>\n\t\t<title>English to Robber Translation</title>\n\t</head>\n\t<body>\n";
    string line;

    //Printing contents of the input file in bold to the html file line by line
    while (!inf.eof()){
        outf << "\t\t<p><b>";

        getline(inf, line);
        outf << line;

        outf << "</b><br></p>\n";
    }

    //Replacing pointer for input file back to the start
    //BEGIN CODE FROM SOURCE: https://stackoverflow.com/questions/16393583/how-to-read-same-file-twice-in-a-row
    inf.clear();
    inf.seekg(0, inf.beg);
    //END OF CODE FROM SOURCE: https://stackoverflow.com/questions/16393583/how-to-read-same-file-twice-in-a-row

    //Printing translated contents of the input file in italics to the html file line by line
    while (!inf.eof()){
        outf << "\t\t<p><i>";

        getline(inf, line);
        line = Translator::translateEnglishSentence(line);
        outf << line;

        outf << "</i><br></p>\n";
    }

    //Ending the html file
    outf << "\t<body>\n</html>";

    //Closing opened files
    if (inf.is_open()) inf.close();
    if (outf.is_open()) outf.close();
}