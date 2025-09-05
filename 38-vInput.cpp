#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> num(n); //Main line

    cout << "User Input: ";
    for (int i = 0; i < num.size(); i++)
    {
        cin >> num[i]; //Main line
    }
    cout << "\n";

    cout << "Num = [ ";
    for (int i = 0; i < num.size(); i++)
    {
        cout << num[i] << " ";
    }
    cout << "]\n";
    return 0;
}