#include <iostream>
#include <cstdlib>
#include <limits>
#include "NumberToText.h"

using namespace std;

int GenerateRandomNumber(int min, int max)
{
    return rand() % (max - min + 1) + min;
}

int main()
{
    constexpr  long long number = numeric_limits<long long>::max();

    cout << number << endl;
    cout << NumberToText::Convert(number);
}