#include <iostream>
#include <bitset>
#include <sstream>
#include <vector>
#include "decypher.h"

void byteInt(int n, std::bitset<8> binary[], int* code)
{
    for (int i=0; i<=n; i++)
    {
        *(code+i) = static_cast<int>(binary[i].to_ulong());
    }
}

std::stringstream intString(int n, int* intCode)
{
    int temp;
    char charCode[n];
    std::stringstream code;

    for (int i=0; i<=n; i++)
    {
        temp = *(intCode+i);
        charCode[i] = temp;
        code << charCode[i];
    }
    std::cout << "Success in converting all bytes to an encrypted string. The following:\n" << code.str() << std::endl;

    return code;
}

std::stringstream caesarDecipher(int n, int* intCode, int key)
{
    int intMessage[n];
    char charMessage[n];
    std::stringstream textMessage;

    for (int i=0; i<=n; i++)
    {
        if (*(intCode+i)!=32) {
            intMessage[i] = (*(intCode+i) + key)%91;
            if (intMessage[i]<65) {
                intMessage[i]+=65;
            }
        } else {
            intMessage[i] = *(intCode+i);
        }
        charMessage[i] = intMessage[i];
        textMessage << charMessage[i];
    }

    return textMessage;
}

void countLetters(std::vector<int>& vector, int n, int* code)
{
    char temp;
    for (int i=0; i<n; i++) {
        temp = *(code+i);
        switch (temp) {
            case 'A':
                vector[0]+=1;
                break;
            case 'B':
                vector[1]+=1;
                break;
            case 'C':
                vector[2]+=1;
                break;
            case 'D':
                vector[3]+=1;
                break;
            case 'E':
                vector[4]+=1;
                break;
            case 'F':
                vector[5]+=1;
                break;
            case 'G':
                vector[6]+=1;
                break;
            case 'H':
                vector[7]+=1;
                break;
            case 'I':
                vector[8]+=1;
                break;
            case 'J':
                vector[9]+=1;
                break;
            case 'K':
                vector[10]+=1;
                break;
            case 'L':
                vector[11]+=1;
                break;
            case 'M':
                vector[12]+=1;
                break;
            case 'N':
                vector[13]+=1;
                break;
            case 'O':
                vector[14]+=1;
                break;
            case 'P':
                vector[15]+=1;
                break;
            case 'Q':
                vector[16]+=1;
                break;
            case 'R':
                vector[17]+=1;
                break;
            case 'S':
                vector[18]+=1;
                break;
            case 'T':
                vector[19]+=1;
                break;
            case 'U':
                vector[20]+=1;
                break;
            case 'V':
                vector[21]+=1;
                break;
            case 'W':
                vector[22]+=1;
                break;
            case 'X':
                vector[23]+=1;
                break;
            case 'Y':
                vector[24]+=1;
                break;
            case 'Z':
                vector[25]+=1;
                break;
            default:
                break;    
        }
    }
}

std::stringstream substituitionCipher(std::vector<int> subKey, int n, int* code)
{
    std::stringstream textMessageS;
    char temp;

    for (int i=0; i<n; i++)
    {
        temp = static_cast<char>(*(code+i));
        switch (temp)
        {
            case 'A':
                textMessageS << static_cast<char>(subKey.at(0));
                break;
            case 'B':
                textMessageS << static_cast<char>(subKey.at(1));
                break;
            case 'C':
                textMessageS << static_cast<char>(subKey.at(2));
                break;
            case 'D':
                textMessageS << static_cast<char>(subKey.at(3));
                break;
            case 'E':
                textMessageS << static_cast<char>(subKey.at(4));
                break;
            case 'F':
                textMessageS << static_cast<char>(subKey.at(5));
                break;
            case 'G':
                textMessageS << static_cast<char>(subKey.at(6));
                break;            
            case 'H':
                textMessageS << static_cast<char>(subKey.at(7));
                break;
            case 'I':
                textMessageS << static_cast<char>(subKey.at(8));
                break;
            case 'J':
                textMessageS << static_cast<char>(subKey.at(9));
                break;
            case 'K':
                textMessageS << static_cast<char>(subKey.at(10));
                break;
            case 'L':
                textMessageS << static_cast<char>(subKey.at(11));
                break;                       
            case 'M':
                textMessageS << static_cast<char>(subKey.at(12));
                break;
            case 'N':
                textMessageS << static_cast<char>(subKey.at(13));
                break;
            case 'O':
                textMessageS << static_cast<char>(subKey.at(14));
                break;
            case 'P':
                textMessageS << static_cast<char>(subKey.at(15));
                break;
            case 'Q':
                textMessageS << static_cast<char>(subKey.at(16));
                break;
            case 'R':
                textMessageS << static_cast<char>(subKey.at(17));
                break;
            case 'S':
                textMessageS << static_cast<char>(subKey.at(18));
                break;
            case 'T':
                textMessageS << static_cast<char>(subKey.at(19));
                break;
            case 'U':
                textMessageS << static_cast<char>(subKey.at(20));
                break;
            case 'V':
                textMessageS << static_cast<char>(subKey.at(21));
                break;
            case 'W':
                textMessageS << static_cast<char>(subKey.at(22));
                break;
            case 'X':
                textMessageS << static_cast<char>(subKey.at(23));
                break;
            case 'Y':
                textMessageS << static_cast<char>(subKey.at(24));
                break;
            case 'Z':
                textMessageS << static_cast<char>(subKey.at(25));
                break;
            default:
                textMessageS << ' ';
                break;
        }
    }

    std::cout << "Success in breaking the Subsitution Cypher." << std::endl;
    
    return textMessageS;
}