
#include<assert.h>
#include "day2.h"
#include <stdio.h>
#define FOUND 1
#define NOTFOUND 0
#include <ctype.h>


int main()
{

//sum_of_digits
assert(sum_of_digits(12345) == 15);    // 1+2+3+4+5 = 15
assert(sum_of_digits(10000) == 1);     // 1+0+0+0+0 = 1 assert(sum_of_digits(99999) == 45);    // 9*5 = 45
assert(sum_of_digits(54321) == 15);    // 5+4+3+2+1 = 15
assert(sum_of_digits(11111) == 5);     // 1+1+1+1+1 = 5
assert(sum_of_digits(0) == 0);   

//reverse_num
assert(reverse_num(1234) == 4321);
assert(reverse_num(1000) == 1);
assert(reverse_num(0) == 0);
assert(reverse_num(1) == 1);
assert(reverse_num(987654321) == 123456789);

//occurance_of_num
assert(occurance_of_num(12345, 1) == 1);
assert(occurance_of_num(1223344, 2) == 2);
assert(occurance_of_num(100001, 0) == 4);
assert(occurance_of_num(55555, 5) == 5);
assert(occurance_of_num(987654321, 3) == 1);
assert(occurance_of_num(111, 2) == 0);       // digit not present

//is_palindrome
assert(is_palindrome(121) == TRUE);
assert(is_palindrome(12321) == TRUE);
assert(is_palindrome(123) == FALSE);
assert(is_palindrome(0) == TRUE);

//is_prime_of_n



//sum_of_series
assert(sum_of_series(1) == 1);            // 1
assert(sum_of_series(2) == 12);           // 1 + 11
assert(sum_of_series(3) == 123);          // 1 + 11 + 111
assert(sum_of_series(4) == 1234);         // 1 + 11 + 111 + 1111
assert(sum_of_series(5) == 12345);        // 1 + 11 + 111 + 1111 + 11111
assert(sum_of_series(6) == 123456);       // pattern continues

// Armstrong numbers
assert(armstrong(153) == TRUE);
assert(armstrong(370) == TRUE);
assert(armstrong(371) == TRUE);
assert(armstrong(407) == TRUE);
assert(armstrong(123) == FALSE);
assert(armstrong(200) == FALSE);
assert(armstrong(10) == FALSE);

//amicable pairs
assert(amicable_pair(220, 284) == TRUE);
assert(amicable_pair(1184, 1210) == TRUE);
assert(amicable_pair(10, 20) == FALSE);
assert(amicable_pair(6, 6) == FALSE); 

//menu
 /*int a, b, choice;

    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    do {
        choice = menu(a, b);  
    } while (choice != 4);    

    return 0;


printf("All test cases passed!\n");

    return 0;*/

/*int volume_of_shapes(); // Function prototype


    int choice;

    do {
        choice = volume_of_shapes();
    } while (choice != 6);

    return 0;
*/



//electricity_board
    assert(electricity_board(150) == 750);      // 150 * 5
    assert(electricity_board(200) == 1000);     // 200 * 5
    assert(electricity_board(250) == 1350);     // 200 * 5 + 50 * 7
    assert(electricity_board(300) == 1700);     // 200 * 5 + 100 * 7
    assert(electricity_board(350) == 2200);     // 200 * 5 + 100 * 7 + 50 * 10
    assert(electricity_board(0) == 0);          // 0 units = Rs 0


// sequence
    assert(sequence(1) == 0);
    assert(sequence(2) == 0);
    assert(sequence(3) == 1);
    assert(sequence(4) == 1);
    assert(sequence(5) == 2);
    assert(sequence(6) == 4);
    assert(sequence(7) == 7);
    assert(sequence(8) == 13);
    assert(sequence(9) == 24);
    assert(sequence(10) == 44);

//pattern2
/*int pattern2();
int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    pattern2(n);
*/


//pattern1 

/*
int pattern1();
int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    pattern1(n);
*/

int sum_is_nine();
int n;
    printf("Enter the n;");
    scanf("%d", &n);
    sum_is_nine(n);





printf("All test cases passed.\n");

}