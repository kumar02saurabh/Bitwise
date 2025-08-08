/*Description:

a. Read number num from user.
b. Read number n from user.
c. Read number val from user
d. Fetch n number of bits from LSB end of val and replace in the last n bits of num.
e. Return new value of num. If num is 10 and n is 3 and val is 12
10 -> 0 0 0 0 1 0 1 0
 12 -> 0 0 0 0 1 1 0 0
 The program should print result as 12 (1 1 0 0)



Sample Execution:
Test Case 1:
Enter the number: 10
Enter number of bits: 3
Enter the value: 12
Result = 12

Test Case 2:
Enter the number: 15
Enter number of bits: 2
Enter the value: 1
Result =  13*/
#include <stdio.h>
int updatedValue(int num, int pos, int val)
{
    int clear = (num & (~((1 << pos) - 1))); // clear n bits from the LSB
    int get =  (val & ((1<<pos)-1));
    
    return clear | get ;

}
int main()
{
    int num, pos, val;
    printf("Enter The Number:");
    scanf("%d", &num);
    printf("Enter the Position:");
    scanf("%d", &pos);
    printf("Enter the Value: ");
    scanf("%d", &val);

    int res = updatedValue(num, pos, val);
    printf("Result is : %d\n", res);

    return 0;
}