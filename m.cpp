/*given an integer array of size n under variable k, k<=n, find the max sum of any k len
subarray with O(n) time complexity
numbers=[2,7,11,15,6,3]
***sliding window-const distance we need to slide
two pointers- no const
find max sum so we need a var to store sum for each windw
*/
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int nums[] = {2, 7, 11, 15, 6, 3};
    int n = sizeof(nums) / sizeof(nums[0]);

    int k = 3;
    int sum = 0;
    int maxi = 0;

    for (int i = 0; i < k; i++)
    {
        sum += nums[i];
    }

    maxi = sum;

    int left = 0;

    for (int i = k; i < n; i++)
    {
        sum -= nums[left++];
        sum += nums[i];

        maxi = max(maxi, sum);
    }

    cout << "Maximum sum = " << maxi << endl;

    return 0;
}