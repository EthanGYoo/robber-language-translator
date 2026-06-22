#ifndef TRANSLATOR_H
#define TRANSLATOR_H

//Including awesome stuff
#include "Model.h"
#include <string>
using namespace std;

//Class which translates English words and sentences to "The Robber Language"
class Translator{
    public:
        Translator();
        ~Translator();
        static string translateEnglishWord(string s);
        static string translateEnglishSentence(string s);
};

#endif