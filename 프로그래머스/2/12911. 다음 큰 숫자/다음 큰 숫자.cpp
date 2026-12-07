#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

string to_binary(int n)
{
    if(n == 0)
        return "0";

    string s;
    while(n != 0)
    {
        s += '0' + n % 2;
        n /= 2;
    }

    reverse(s.begin(), s.end());

    return s;
}

int solution(int n) {
    int answer = 0;
    
    for(size_t i = n + 1; i <= 1000000; i++)
    {
        string a = to_binary(n);
        string b = to_binary(i);

        if (count(a.begin(), a.end(), '1') == count(b.begin(), b.end(), '1'))
        {
            answer = i;
            
            break;
        }
    }
    
    return answer;
}