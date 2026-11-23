#include <string>
#include <vector>
#include <map>

using namespace std;

struct user_info
{
    string name;
    vector<string> msg;
    vector<int> idx;
};

vector<string> solution(vector<string> record) {
    vector<string> answer;
    
    map<string, user_info> info;
    for(size_t i = 0; i < record.size(); i++)
    {
        string s = record[i];
        
        vector<string> v;
        while(s.size())
        {
            size_t pos = s.find(' ');

            v.push_back(s.substr(0, pos));

            if(pos == string::npos)
                break;

            s = s.substr(pos + 1);
        }
        
        if(v[0] == "Leave")
        {
            info[v[1]].msg.push_back("님이 나갔습니다.");
        }
        else if (v[0] == "Enter")
        {
            info[v[1]].msg.push_back("님이 들어왔습니다.");
            info[v[1]].name = v[2];

        }
        else
        {
            info[v[1]].name = v[2];
            info[v[1]].msg.push_back("");
        }
        
        info[v[1]].idx.push_back(i);
    }

    vector<user_info> in;
    in.resize(record.size());
    for(map<string, user_info>::iterator it = info.begin(); it != info.end(); it++)
    {
        for(size_t i = 0; i < it->second.idx.size(); i++)
        {
            in[it->second.idx[i]].name = it->second.name;
            if(it->second.msg[i].size())
            {
                in[it->second.idx[i]].msg.push_back(it->second.msg[i]);
            }
        }
    }
    
    for(size_t i = 0; i < in.size(); i++)
    {
        if(in[i].msg.size())
        {
            answer.push_back(in[i].name + in[i].msg[0]);
        }
    }
    return answer;
}