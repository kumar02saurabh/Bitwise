/*Read a number num from user.
Read a number n from user.
Pass num and n to the function.
Shift num, n times (towards right).
While shifting the shifted bits should get replaced at the alternate end.
For right shifting, the shifted bits should come at left most side.
Return the new number from the function.
Print the new number.
Example:

            If num is 12, and n is 3, in circular_right_shift function
            12 -> 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 1 1 0 0
            o/p -> 1 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 1
            
Sample execution: -
Test Case 1:
Enter num: 12
Enter n : 3
Result : 10000000 00000000 00000000 00000001

Test Case 2: 
Enter num: -12
Enter n : 3
Result : 10011111 11111111 11111111 11111110

Test Case 2: 
Enter num: -12
Enter n : 3
Result : 10011111 11111111 11111111 11111110       
    */
#include <stdio.h>
int circularLeftShift(int num, int pos)
{
    int CLS = (num & ((1<<pos)-1)) << (32-pos) | (unsigned)num >> pos;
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

