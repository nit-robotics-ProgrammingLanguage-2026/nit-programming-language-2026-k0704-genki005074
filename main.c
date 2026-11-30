#include <stdio.h>

int add_to_total(int amount)
{
    // static の変数は、関数を抜けても直前までの合計を保持する。
    static int total = 0;
    total += amount;
    return total;
}

int main(void)
{
    int count;
    if (scanf("%d", &count) != 1)
    {
        return 0;
    }
    if (count < 1 || count > 10)
    {
        printf("NG");
        return 0;
    }

    int result = 0;
    // 偶数を小さい順に渡し、そのたびに static の合計へ加える。
    for (int index = 1; index <= count; index++)
    {
        result = add_to_total(2 * index);
    }
    printf("%d", result);
    return 0;
}
