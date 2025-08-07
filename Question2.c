/*Description:

Read a number, M and N from the user. You need to check whether N th bit is set(1) or not, If yes, then you need to clear the M th bit of the number and print the updated value of num
Test Case 1:

Enter the number: 19

Enter 'N': 1

Enter 'M': 4

Updated value of num is 3 

Test Case 2:

Enter the number: 19

Enter 'N': 2

Enter 'M': 4

Updated value of num is 19 */
#include <stdio.h>
int main()
{
    int num, pos, clearM;
    printf("Enter the Number: ");
    scanf("%d", &num);
    printf("Enter The Position: ");
    scanf("%d", &pos);
    printf("Enter the Mth position: ");
    scanf("%d", &clearM);

    // check pos bit is set or not
    if ((num & (1 << pos)) != 0)
    {
        num = (num & ~(1 << clearM)); // if bit is set then clear M bit 
        printf("Updated value of num is %d \n", num);
    }
    else
        printf("Updated value of num is %d \n", num);

    return 0;
}
