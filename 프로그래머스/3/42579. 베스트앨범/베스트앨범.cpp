#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <iostream>

using namespace std;

struct play_cnt
{
    int play;
    int num;
};

bool is_prev(const play_cnt& l, const play_cnt& r)
{
    if (l.play == r.play)
    {
        return l.num < r.num;
    }

    return l.play > r.play;
}

vector<int> solution(vector<string> genres, vector<int> plays) {
    
    map<string, int> g_cnt;
    for(size_t i = 0; i < genres.size(); i++)
    {
        g_cnt[genres[i]] += plays[i];
    }
    
    map<int, vector<play_cnt>> g_p_cnt;
    for(size_t i = 0; i < genres.size(); i++)
    {
        vector<play_cnt> p_cnt;
        
        g_p_cnt[g_cnt[genres[i]]].push_back( { plays[i], int(i) } );
    }
    
    for (auto it = g_p_cnt.end(); it != g_p_cnt.begin();)
    {
        it--;

        sort(it->second.begin(), it->second.end(), is_prev);
    }
    
    vector<int> answer;
    for (auto it = g_p_cnt.end(); it != g_p_cnt.begin();)
    {
        it--;
        
        vector<play_cnt> p_cnt = it->second;
        
        for(size_t i = 0; i < p_cnt.size(); i++)
        {
            if (i >= 2)
            {
                break;
            }
            
            cout << p_cnt[i].num << endl;
            
            answer.push_back(p_cnt[i].num);
            //cnt[p_cnt[i].num] = p_cnt[i].play; 
        }
    }
    
    return answer;
}