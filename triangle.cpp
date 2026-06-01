#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int nums[] = {2, 2, 3, 4};
    int n = sizeof(nums) / sizeof(nums[0]);

    sort(nums, nums + n);

    int count = 0;

    for (int hypo = n - 1; hypo >= 2; hypo--)
    {
        int l = 0;
        int r = hypo - 1;

        while (l < r)
        {
            if (nums[l] + nums[r] > nums[hypo])
            {
                count += (r - l);
                r--;
            }
            else
            {
                l++;
            }
        }
    }
    cout << count << endl;
    return 0;
}