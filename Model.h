#ifndef MODEL_H
#define MODEL_H

//Including awesome stuff
#include <string>
using namespace std;

//Class which changes a letter based on the rules of "The Robber Language"
class Model{
    public:
        Model();
        ~Model();
        static string translateSingleConsonant(char c);
        static string translateSingleVowel(char c);
};

#endif