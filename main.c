#include <stdio.h>

int main(void)
{
    int n;
    int arr[100];
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int target;
    scanf("%d", &target);

    int left = 0;
    int right = n - 1;
    int ans = -1;
    while (left < right)
    {
        int mid = (left + right) / 2;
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
