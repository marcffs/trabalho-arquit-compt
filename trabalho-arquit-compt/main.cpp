#include <iostream>
#include <bitset>
#include <fstream>
#include <sstream>
#include <vector>
#include "decypher.h"

using namespace std;

int main()
{    
    // reading the enconded text file
    ifstream inputFile("asset/encoded.txt");

    if (inputFile.is_open())
    {
        cout << "Success in reading file." << endl;    
    } else {
        return 1;
    }
    


    // get bytes from code
    unsigned int const nBytes = 448;
    bitset<8> binaryCode[nBytes];
    
    for (unsigned int i=0; i<nBytes; i++)
    {
        inputFile >> binaryCode[i];
    }
    cout << "Success in extracting all bytes from code." << endl;



    // close open file
    inputFile.close();



    // convert binary to int, then...
    int* intCode = new int[nBytes];
    byteInt(nBytes, binaryCode, intCode);
    //...into string
    stringstream textCode = intString(nBytes, intCode);
    


    //caesar decipher
    int nAlphabet = 26;
    stringstream textMessageC[nAlphabet];

    fstream fileCaesarMessages;
    fileCaesarMessages.open("fileCaesarMessages.txt",fstream::in|fstream::out|fstream::app);
    if (fileCaesarMessages.is_open()) {
        cout << "Success in creating the file 'fileCaesarMessages.txt'" << endl;
        for (int cipherKey = 1; cipherKey<nAlphabet; cipherKey++)
        {
            textMessageC[cipherKey] = caesarDecipher(nBytes, intCode, cipherKey);
            fileCaesarMessages << textMessageC[cipherKey].str() << endl;
        }
    }
    fileCaesarMessages.close();    



    //count letters
    vector<int> letterCount(26,0);
    countLetters(letterCount, nBytes, intCode);

    fstream fileLetterCount;
    fileLetterCount.open("letterCount.txt",fstream::in|fstream::out|fstream::app);
    if (fileLetterCount.is_open()) {
        cout << "Success in creating the file 'letterCount.txt'" << endl;
        for (int i=0; i<nAlphabet; i++) {
            fileLetterCount << static_cast<char>(65 + i) << " : " << letterCount.at(i) << endl;
        }
    }
    fileLetterCount.close();



    //substituition decipher
    vector<int> subKey = {68,86,72,89,32,32,70,87,82,80,76,74,83,73,69,88,77,71,67,65,85,84,79,66,75,78};

    stringstream textMessageS = substituitionCipher(subKey, nBytes, intCode);



    //mensagem original
    cout << textMessageS.str() << endl;



    //delete pointer used
    delete [] intCode;

    return 0;
}