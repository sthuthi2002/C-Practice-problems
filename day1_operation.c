#include "day1.h"
#include  <stdio.h>
#define FOUND 1
#define NOTFOUND 0
#include <math.h>
#include <ctype.h>
#include <stdlib.h>


int add(const int x,const int y) //return sum of 2 input parameters
{
    return x+y;
   
}
int sub(const int x, const int y)
{
    return x-y;
}
int is_even(const int input)// return True or False
{
    return !(input%2);
}

int digit_search(const int number, const int digit) {
    int num = number;
    for(; num>0;num/=10) 
    {
        if(num % 10 == digit)
            return FOUND;
    }
    return NOTFOUND;
}

char convert_to_lowercase(char ch) 
{
    if (ch >= 65 && ch <= 90)
    {  
        return ch + 32;          
    }
    return ch;                   
}

float area_of_circle(float r)
{
  int area = M_PI * r * r;
  return area;
}

int character_between(char a, char b) 
{
    if (a > b)
    {
      char temp = a;
       a = b;
       b = temp;
    } 
    return b - a - 1;
}

float Celsius_to_Fahrenheit (float c)
{
    float f = (c*(9.0/5.0))+32;
    return f;
}

int even_or_odd(int a) {
    if (a % 2 == 0) { 
        printf("%d is even\n", a);
        return FOUND;
    } else {
        printf("%d is odd\n", a);
        return NOTFOUND;
    }
}

int isleap_year (int year) 
{
    if((year%4 == 0 && year%100 != 0 ) ||(year%400 == 0))
    {
        return FOUND;
    } else {
        return NOTFOUND;
    }
}

int powerof2n (int n)
{
    return 1 << n;
}

int isdigit_or_char (char ch)
{
    if (!isdigit(ch))
    {
        return NOTFOUND;
    } else {
        return FOUND;
    }
}

int sum_of_random ()
{
   int a = rand();
   int b = rand();

    int sum = a + b;

    return sum;
}