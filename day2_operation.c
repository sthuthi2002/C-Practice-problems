#include "day2.h"
#include  <stdio.h>
#define FOUND 1
#define NOTFOUND 0
#include <math.h>
#include <ctype.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0



int sum_of_digits (int a)
{
	int sum = 0;
	while(a>0)
	{
		int digit = a%10;
		sum = sum+ digit;
		a = a/10;
	}
	return sum;
}

int reverse_num (int num)
{
	int result = 0;
	while(num > 0)
	{
		result= (result * 10) + (num%  10);
		num = num/10;
	}
	return result;
}

int occurance_of_num (int num, int digit)
{
   	int count = 0;
   	while(num>0)
   	{
   		int a = num % 10;
   		if (digit == a)
   		{
   			count++;
   		}
   		num = num/10;
   	}
   	return count;
}

int is_palindrome(int num)
{
	int reverse = reverse_num(num);
	if(reverse == num)
	{
		return TRUE;
	} else {
		return FALSE;
	}
}



int is_prime(int n)
{
    int count = 0;
    int num = 2;

    while (count < n)
    {
        int i;
        for (i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
                break;
        }

        if (i > num / 2)
        {
            printf("%d ", num);
            if(count < n -1){
            	printf(",");
            }  
            count++;
        }

        num++;
    }

    printf("\n");

    return count; 
}

int sum_of_series(int n)
{
    int num = 0;
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        num = num * 10 + 1;
        sum += num;
        printf("%d", num);
        if (i != n)
        {
            printf(" + ");
        }
    }
    printf(" = %d\n", sum);

    return sum;
}


int armstrong(int num)
{
	int onum = num;
	int digit = 0;
	int sum = 0;

	while(num > 0)
	{
		digit = num % 10;
		sum = sum + ( digit * digit * digit);
		num = num/10;
	}
	if (onum == sum)
	{
		return TRUE;
	} else {
		return FALSE;
	}
}


int amicable_pair(int a, int b)
{
	int sum1 = 0;
	int sum2 = 0;

	for(int i = 1; i <= a/2 ; i++)
	{
		if(a%i == 0)
		{
			sum1 = sum1 + i;
		}
	}

	for(int j = 1; j <= b/2 ; j++)
	{
		if(b%j == 0)
		{
			sum2 = sum2 + j;
		}
	}

	if(a == sum2 && b == sum1 && a!= b)
	{
		return TRUE;
	} else {
		return FALSE;
	}

}

int menu(int a, int b)
{
	int choice;
	int result = 0;
	printf("\n--- Menu ---\n");
    printf("1. Sum\n");
    printf("2. Difference\n");
    printf("3. Product\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
	scanf("%d", &choice);

	switch(choice)
	{
		    case 1: 
		    	result = a + b;
				printf("Sum = %d\n", result);
                break;
            case 2:
                result = a - b;
                printf("Difference = %d\n", result);
                break;
            case 3:
                result = a * b;
                printf("Product = %d\n", result);
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
    }
    return choice;
}

int volume_of_shapes() {
    int choice;
    float volume;

    printf("\n--- Volume Calculator ---\n");
    printf("1. Cube\n2. Cuboid\n3. Sphere\n4. Cylinder\n5. Cone\n6. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: {
            float side;
            printf("Enter side of cube: ");
            scanf("%f", &side);
            volume = side * side * side;
            printf("Volume of Cube = %.2f\n", volume);
            break;
        }
        case 2: {
            float l, w, h;
            printf("Enter length, width, height of cuboid: ");
            scanf("%f %f %f", &l, &w, &h);
            volume = l * w * h;
            printf("Volume of Cuboid = %.2f\n", volume);
            break;
        }
        case 3: {
            float r;
            printf("Enter radius of sphere: ");
            scanf("%f", &r);
            volume = (4.0 / 3.0) * PI * pow(r, 3);
            printf("Volume of Sphere = %.2f\n", volume);
            break;
        }
        case 4: {
            float r, h;
            printf("Enter radius and height of cylinder: ");
            scanf("%f %f", &r, &h);
            volume = PI * pow(r, 2) * h;
            printf("Volume of Cylinder = %.2f\n", volume);
            break;
        }
        case 5: {
            float r, h;
            printf("Enter radius and height of cone: ");
            scanf("%f %f", &r, &h);
            volume = (1.0 / 3.0) * PI * pow(r, 2) * h;
            printf("Volume of Cone = %.2f\n", volume);
            break;
        }
        case 6:
            printf("Exiting program.\n");
            break;
        default:
            printf("Invalid choice. Try again.\n");
    }

    return choice; 
}

int electricity_board(int units)
{
    int bill;

    if (units <= 200) {
        bill = units * 5;
    } else if (units <= 300) {
        int nunit = units - 200;
        bill = (200 * 5) + (nunit * 7);
    } else {
        int nunit = units - 300;
        bill = (200 * 5) + (100 * 7) + (nunit * 10);
    }
    return bill;
    
}

int binary_to_decimal(int binary) {
    int decimal = 0, base = 1, rem;
    while (binary > 0) {
        rem = binary % 10;
        decimal =decimal+( rem * base);
        binary =binary/ 10;
        base = base * 2;
    }
    return decimal;
}

int decimal_to_binary(int decimal) {
    int binary = 0, rem, i = 1;
    while (decimal > 0) {
        rem = decimal % 2;
        binary += rem * i;
        decimal /= 2;
        i *= 10;
    }
    return binary;
}

int sequence(int n)
{
    if (n == 1 || n == 2)
        return 0;
    if (n == 3)
        return 1;

    int a = 0, b = 0, c = 1;
    int newnum = 0;

    for (int i = 4; i <= n; i++)
    {
        newnum = a + b + c;
        a = b;
        b = c;
        c = newnum;
    }

    return newnum;
}

int pattern1(int n) 
{
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < n - i; j++) {
            printf("  "); 
        }
        for (int k = 1; k <= i; k++) {
            printf(" *");
        }
        printf("\n");
    }
    return 0;
}


int pattern2(int n)
{
     for (int i = 1; i <= n; i++)
 {
     for(int j = 1; j<= i; j++)
     {
         printf("*   ");
     } printf("\n");
 }
    return 0;

}

int sum_is_nine(int n)
{
    int count = 0;
    for (int num = 10; num <= 99; num++)
    {
        int sum = 0;
        int nnum = num;
        while(nnum > 0)
        {
            int rem = nnum % 10;
            sum = sum + rem;
            nnum = nnum / 10;
        }
        if(sum == 9)
        {
            printf("%d ", num);
            count++;
        }
        if(count == n)
        {
            break;
        }
    }
}



