#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    cin>>q;
    map<string,int> m;
    int max_score = -1;
    string at_top = "";
    for(int i=0;i<q;i++)
    {
        string type;
        cin>>type;

        if(type=="SCORE")
        {
            string name;
            int score;
            cin>>name>>score;
            if(max_score<score || (max_score==score && name<at_top))
            {
                max_score = score;
                at_top = name;
            }
        }

        else if(type=="LEADER")
        {
            if(max_score==-1) cout<<"NO SUBMISSIONS\n";
            else cout<<at_top<<"\n";
        }
    }

    return 0;
}
