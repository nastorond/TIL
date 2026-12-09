#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

    int N;
    cin >> N;

    int cnt = N%3;
    if ((N/3)%2 == 0) // SK
    {
        if (cnt%2 == 0) cout << "CY\n";
        else cout << "SK\n";
    }
    else
    {
        if (cnt%2 != 0) cout << "CY\n";
        else cout << "SK\n";
    }

    return 0;
}