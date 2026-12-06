#pragma once
#include <string_view>
#include <array>
#include <string>
using namespace std;

class NumberToText
{
public:

    static string Convert(long long number)
    {
        if (_IsZero(number))
            return "Zero";

        auto groups = _SplitNumber(number);
        string result;
        _ConvertGroups(groups, result);

        return result;
    }

private:

    static constexpr array<string_view, 20> _UnitsArr = { "","One","Two","Three","Four","Five","Six","Seven","Eight","Nine","Ten",
                               "Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };

    static constexpr array<string_view, 10> _TensArr = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety" };

    static constexpr array<string_view, 7> _ScalesArr = { "", "Thousand", "Million", "Billion","Trillion", "Quadrillion", "Quintillion" };


    static void _ConvertUnder100(int number, string& result)
    {
        if (number < 20)
        {
            result.append(_UnitsArr[number]);
            return;
        }

        result.append(_TensArr[number / 10]);

        if (number % 10 != 0)
        {
            result += ' ';
            result.append(_UnitsArr[number % 10]);
        }
    }

    static void _ConvertUnder1000(int number, string& result)
    {
        if (number < 100)
        {
            _ConvertUnder100(number, result);
            return;
        }

        if (number % 100 == 0)
        {
            result.append(_UnitsArr[number / 100]);
            result.append(" Hundred");
            return;
        }

        result.append(_UnitsArr[number / 100]);
        result.append(" Hundred ");
        _ConvertUnder100(number % 100, result);
    }

    static bool _IsZero(const long long& number)
    {
        return (number == 0);
    }

    static array<short, 7> _SplitNumber(long long number)
    {
        array<short, 7> groups{ 0,0,0,0,0,0,0 };
        short index = 0;
        while (number > 0)
        {
            groups[index] = number % 1000;
            number /= 1000;
            index++;
        }
        return groups;
    }

    static void _ConvertGroups(const array<short, 7>& groups, string& result)
    {
        bool firstGroup = true;

        for (short i = 6; i >= 0; i--)
        {
            if (groups[i] == 0) continue;

            if (!firstGroup)
                result += ' ';

            _ConvertUnder1000(groups[i], result);

            if (i > 0)
            {
                result += ' ';
                result.append(_ScalesArr[i]);
            }

            firstGroup = false;
        }
    }

};
