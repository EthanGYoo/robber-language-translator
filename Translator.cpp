//Including awesome stuff
#include "Translator.h"
#include "Model.h"
#include <string>
#include <sstream>
using namespace std;

//Default Constructor
Translator::Translator(){

}

//Default Destructor
Translator::~Translator(){

}

//Function which takes in a string of a word and returns a string of the translated word
string Translator::translateEnglishWord(string s){
    string ret = "";

    //Translating the word by character
    for (char c : s){
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') ret += Model::translateSingleConsonant(c);
        else ret += Model::translateSingleVowel(c);
    }
    return ret;
}

//Function which takes in a string of a sentence and returns a string of the translated sentence
string Translator::translateEnglishSentence(string s){
    string ret;
    stringstream stream(s);
    string word;

    //Translating the sentence by word
    while (stream >> word) ret += translateEnglishWord(word) + " ";

    return ret;
}