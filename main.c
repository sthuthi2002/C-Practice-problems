
#include<assert.h>
#include "day1.h"
#include <stdio.h>
#define FOUND 1
#define NOTFOUND 0
#include <ctype.h>



int main()
{
    //test for add 2 numbers

    assert(add(10,20) == 30);
    assert(add(5,10) == add(12,3));
    assert(add(-5, -6) == -11);

    //test for Subtracting two unsigned numbers
    assert(sub(20,10) == 10);
    assert(sub(10,10) == 0);
    assert(sub(5,10) == -5);
    assert(sub(-20,10) == -30);

    //check whether input is even
    assert(is_even(10) == 1);
    assert(is_even(7) == 0);
    assert(is_even(46) == 1);
    assert(is_even(17) == 0);

    //search the digit
    assert(digit_search(2021,1) == 1);

    //convert_to_lowercase
    assert(convert_to_lowercase('C')== 'c');
    assert(convert_to_lowercase('B')== 'b');

    //area_of_circle
    //assert(area_of_circle(2) == 12.566370614359172);

    //character_between
    assert(character_between('a','e') == 3);
	assert(character_between('j','l') == 1);
	assert(character_between('k','l') == 0);
	assert(character_between('a','k') == 9);
	assert(character_between('m','d') == 8);

	//Celsius_to_Fahrenheit
	assert(Celsius_to_Fahrenheit(25) == 77);
	assert(Celsius_to_Fahrenheit(0) == 32);
    assert(Celsius_to_Fahrenheit(100) == 212);
    assert(Celsius_to_Fahrenheit(-40) == -40);
    assert(Celsius_to_Fahrenheit(25) == 77);
    assert(Celsius_to_Fahrenheit(37) == 98.6f);

    //even_or_odd 
    assert(even_or_odd(2) == FOUND);      // 2 is even → returns 1
    assert(even_or_odd(0) == FOUND);      // 0 is even → returns 1
    assert(even_or_odd(3) == NOTFOUND);   // 3 is odd → returns 0
    assert(even_or_odd(7) == NOTFOUND);   // 7 is odd → returns 0

    //isleap_year
    assert(isleap_year(2000) == FOUND);      // Divisible by 400 → Leap year
    assert(isleap_year(1900) == NOTFOUND);   // Divisible by 100 but not 400 → Not leap year
    assert(isleap_year(2004) == FOUND);      // Divisible by 4 and not 100 → Leap year
    assert(isleap_year(2023) == NOTFOUND);   // Not divisible by 4 → Not leap year
    assert(isleap_year(2400) == FOUND);      // Divisible by 400 → Leap year
    assert(isleap_year(2100) == NOTFOUND);   // Divisible by 100 but not 400 → Not leap year
    
    //powerof2n 
    assert(powerof2n(0) == 1);    // 2^0 = 1
    assert(powerof2n(1) == 2);    // 2^1 = 2
    assert(powerof2n(2) == 4);    // 2^2 = 4
    assert(powerof2n(3) == 8);    // 2^3 = 8
    assert(powerof2n(4) == 16);   // 2^4 = 16
    assert(powerof2n(5) == 32);   // 2^5 = 32

    //isdigit_or_char
    assert(isdigit_or_char('0') == FOUND);      // digit
    assert(isdigit_or_char('5') == FOUND);      // digit
    assert(isdigit_or_char('9') == FOUND);      // digit
    assert(isdigit_or_char('a') == NOTFOUND);   // lowercase letter
    assert(isdigit_or_char('Z') == NOTFOUND);   // uppercase letter
    assert(isdigit_or_char('#') == NOTFOUND);   // symbol
    assert(isdigit_or_char(' ') == NOTFOUND);   // space

    printf("All test cases passed!\n");

    return 0;
}
