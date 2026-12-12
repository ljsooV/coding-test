#include <string>
#include <vector>
#include <iostream>

using namespace std;

int solution(int n) {
    int answer = 0;
    
    for(int i = 1; i <= n; i++)
    {
        if(n % i == 0 || (n % i) / float(i) == 0.5)
        {
            int sum = 0;
            
            int average = n / i;
            
            if(i % 2 == 0)
            {
                for(int j = average - i / 2 + 1; j <= average + i / 2; j++)
                {
                    if (j <= 0)
                    {
                        break;
                    }
                    
                    sum += j;
                }
            }
            else
            {
                for(int j = average - i / 2; j <= average + i / 2; j++)
                {
                    if (j <= 0)
                    {
                        break;
                    }
                    
                    sum += j;
                }
            }
            
            if(sum == n)
            {            
                cout << i << endl;
                answer++;
            }
        }
    }
    
    return answer;
}