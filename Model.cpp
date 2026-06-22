//Including awesome stuff
#include "Model.h"
#include <string>
using namespace std;

//Default Constructor
Model::Model(){

}

//Default Destructor
Model::~Model(){

}

//Takes in a consonant char and returns a translated string
string Model::translateSingleConsonant(char c){
    string s{c};
    return s + "o" + s;
}

//Takes in a vowel char and returns a translated string
string Model::translateSingleVowel(char c){
    string s{c};
    return s;
}