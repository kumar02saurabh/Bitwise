/*Description:

Read a number num from user.
Read a number n from user.
Pass num and n to the function.
Shift num, n times (towards left).
While shifting the shifted bits should get replaced at the alternate end.
For left shifting, the shifted bits should come at right most side.
Return the new number from the function.
Print the new number.
Example:

            If num is -2, and n is 3, in circular_left_shift function
            12 -> 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 0
            o/p -> 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 0 1 1 1

Pr-requisites:-

Bitwise Operators
Type Modifiers
Functions
Integers num(both +ve and -ve), n(No.of shifts)
Sample execution: -
Test Case 1:
user@emertxe] ./bit_ops

Enter num: 12
Enter n : 3
Result in Binary: 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 1 1 0 0 0 0 0

Test Case 2:
Enter num: -2
Enter n : 3
Result in Binary: 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 0 1 1 1*/
#include <stdio.h>
int circularLeftShift(int num, int pos)
{
    int CLS = ((unsigned)(num) >> (32 - pos) & ((num & (1 << pos) - 1))) | (num << pos);
}
void printBinary(int r)
{
    for (int i = 31; i >= 0; i--)
    {
        if(r & (1<<i))
        printf("1 ");
        else 
        printf("0 ");
    }
}
int main()
{
    int num, pos;
    printf("Enter the Number: ");
    scanf("%d", &num);
    printf("Enter the Position:");
    scanf("%d",&pos);
    int res = circularLeftShift(num, pos);
    printBinary(res);

    return 0;
}
