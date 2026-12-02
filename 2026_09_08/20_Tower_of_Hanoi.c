/*Write a C program to implement Tower of Hanoi using Recursion.*/

#include<stdio.h>
void TOH(int n, 
         char sorc, 
         char aux, 
         char dest)
{
    if(n==1)
    {
        printf("Move disk 1 from... %c to %c\n", sorc, dest);
        return;
    }

    TOH(n-1, sorc, dest, aux);

    printf("Move disk %d from %c to... %c\n", n, sorc, dest);

    TOH(n-1, aux, sorc, dest);
}

int main()
{
    int n;

    printf("Enter the number of disks...: ");
    scanf("%d", &n);

    printf("Steps to solve Tower of Hanoi...:\n");

    TOH(n, 'A', 'B', 'C');

    return 0;
}