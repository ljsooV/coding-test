#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = 0;
    
    for(float i = 1; i <= n; i++)
    {
        if(0 == n % i)
        {
            if(i == n / i)
            {
                continue;
            }
            
            answer++;
        }
        
    }
    
    return answer;
}