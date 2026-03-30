#include <bits/stdc++.h>
using namespace std;

vector<string> basicHouse(int wid, int height)
{
    vector<string> basicH;

    int roof = wid / 2;
    for (int i = 0; i < roof; i++) {
        int l = roof - 1 - i;
        int mid = 2 * i;
        string line(wid, ' ');
        line[l] = '/';
        line[l + mid + 1] = '\\';
        basicH.push_back(line);
    }

    for (int i = 0; i < height - 1; i++) {
        basicH.push_back("@" + string(wid - 2, ' ') + "&");
    }

    basicH.push_back(string(wid, '#'));

    return basicH;
}

vector<string> changeUp(const vector<string> &basic_house)
{
    int wid = basic_house.back().size();          
    int height = basic_house.size() - (wid/2);         

    vector<string> house;

    house.push_back(string(wid, '#'));

    for (int i = 0; i < height - 1; i++) {
        house.push_back("@" + string(wid - 2, ' ') + "&");
    }

    int roof = wid / 2;
    for (int i = roof - 1; i >= 0; i--) {
        int l = roof - 1 - i;
        int mid = 2 * i;
        string line(wid, ' ');
        line[l] = '\\';
        line[l + mid + 1] = '/';
        house.push_back(line);
    }

    return house;
}

vector<string> changeDown(const vector<string> &basic_house)
{
    int wid = basic_house.back().size();          
    int height = basic_house.size() - (wid/2);         

    vector<string> house;

    house.push_back(string(wid, '#'));

    for (int i = 0; i < height - 1; i++) {
        house.push_back("@" + string(wid - 2, ' ') + "&");
    }

    int roof = wid / 2;
    for (int i = roof - 1; i >= 0; i--) {
        int l = roof - 1 - i;
        int mid = 2 * i;
        string line(wid, ' ');
        line[l] = '\\';
        line[l + mid + 1] = '/';
        house.push_back(line);
    }

    return house;
}


vector<string> changeLeftRight(const vector<string> &basic_house)
{
    vector<string> str;

    for (string r : basic_house) {
        for (char &ch : r) {
            if (ch == '@') ch = '&';
            else if (ch == '&') ch = '@';
        }
        str.push_back(r);
    }
    return str;
}

int main()
{

    string str;
    getline(cin, str);

    vector<string> each_house;
    stringstream ss(str);
    string ext;

    while (ss >> ext)
    {
        each_house.push_back(ext);
    }

    vector<vector<string>> houses;

    for (size_t i = 0; i < each_house.size(); i++)
    {

        stringstream ss(each_house[i]);

        int wid = 0, height = 0;

        char d, x;

        ss >> wid >> x >> height >> d;

        vector<string> basic_house = basicHouse(wid, height);

        if (d == 'U')
        {
            basic_house = changeUp(basic_house);
        }
        else if (d == 'D')
        {
            basic_house = changeDown(basic_house);
        }
        else if (d == 'L' || d=='R')
        {
            basic_house = changeLeftRight(basicHouse(wid,height));
        }

        houses.push_back(basic_house);
    }

    int maxh = 0;
    for (auto &it : houses)
        maxh = max(maxh, (int)it.size());

    for (auto &it : houses) {
        int dif = maxh - it.size();
        if (dif > 0) {
            vector<string> padded(dif, string(it[0].size(), ' '));
            it.insert(it.begin(), padded.begin(), padded.end());
        }
    }

    for (int i = 0; i < maxh; i++)
    {
        for (auto &each : houses)
        {
            cout << each[i];
        }
        cout << "\n";
    }

    return 0;
}

