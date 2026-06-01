#include <iostream>
using namespace std;

int main()
{
    int arr[] = {22, 34, 55, 76, 98};
    int tgt = 56;

    int l = 0;
    int r = 4;
    bool found = false;

    while (l < r)
    {
        int sum = arr[l] + arr[r];

        if (sum == tgt)
        {
            cout << "[" << l + 1 << ", " << r + 1 << "]" << endl;
            found = true;
            break;
        }
        else if (sum > tgt)
        {
            r--;
        }
        else
        {
            l++;
        }
    }

    if (!found)
    {
        cout << "No pair found" << endl;
    }

    return 0;
}