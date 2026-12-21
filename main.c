#include <stdio.h>

#define MAX_N 100

int main(void)
{
    int n;
    int arr[MAX_N];
    if (scanf("%d", &n) != 1) return 0;
    if (n < 0 || n > MAX_N) return 0;

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1) return 0;
    }

    int target;
    if (scanf("%d", &target) != 1) return 0;

    int left = 0;
    int right = n - 1;
    int ans = -1;

    /* left == right の要素も検証できるよう <= に修正 */
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
        {
            ans = mid;
            break;
        }
        else if (arr[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    printf("%d\n", ans);
    return 0;
}