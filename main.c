/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void main()
{
    int x, years, months,weeks, days;
    printf("enter the number of days you want to convert= ");
    scanf("%d",&x);
    years=x/365;
    x=x%365;
    months=x/30;
    x=x%30;
    weeks=x/7;

    days=x%7;
    printf("has %d years, %d months, %d weeks and %d days", years,months,weeks,days);
    

    
}