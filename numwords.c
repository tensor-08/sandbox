#include <stdio.h>

void nums_1(int b);
void nums_3(int a);

int main(void)
{
    int input;
    scanf("%d", &input);
    if(input == 0)
    {
        printf("0\n");
        return 0;
    }
    nums_1(input / 1000000000);
    if(input / 1000000000 != 0)
    {
        printf("billion ");
    }
    nums_3((input % 1000000000) / 1000000);
    if((input % 1000000000) / 1000000 != 0)
    {
        printf("million ");
    }
    nums_3((input % 1000000) / 1000);
    if((input % 1000000) / 1000 != 0)
    {
        printf("thousand ");
    }
    nums_3((input % 1000));
    printf("\n");
}

void nums_3(int a)
{
    int b = 0;
    b = a % 100;
    nums_1(a/100);
    if(a/100 != 0)
    {
        printf("hundred ");
    }
    
    if(a % 100 < 20)
    {
        nums_1(a % 100);
    }
    else
    {
        if((a % 100)/10 == 2)
        {
            printf("twenty ");
        }
        if((a % 100)/10 == 3)
        {
            printf("thirty ");
        }
        if((a % 100)/10 == 4)
        {
            printf("forty ");
        }
        if((a % 100)/10 == 5)
        {
            printf("fifty ");
        }
        if((a % 100)/10 == 6)
        {
            printf("sixty ");
        }
        if((a % 100)/10 == 7)
        {
            printf("seventy ");
        }
        if((a % 100)/10 == 8)
        {
            printf("eighty ");
        }
        if((a % 100)/10 == 9)
        {
            printf("ninety ");
        }
        nums_1(a % 10);
    }
}

void nums_1(int b)
{
    char *bh[] = {"", "one ", "two ", "three ", "four ", "five ", "six ", "seven ", "eight ", "nine ", "ten ", "eleven ", "twelve ", "thirteen ", "fourteen ", "fifteen ", "sixteen ", "seventeen ", "eighteen ", "nineteen "};
    printf("%s", bh[b]);
}
