#ifndef DECYPHER_H
#define DECYPHER_H

#include <bitset>
#include <sstream>
#include <vector>

void byteInt(int n, std::bitset<8> binary[], int code[]);
std::stringstream intString(int n, int intCode[]);
std::stringstream caesarDecipher(int n, int intCode[], int key);
void countLetters(std::vector<int>& vector, int n, int* code);
std::stringstream substituitionCipher(std::vector<int> subKey, int n, int* code);

#endif // DECYPHER_H