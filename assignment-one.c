//  Explanation of C Programming Syntax
                  // ref ---[https://github.com/learnwithfair/c-programming-documentation?tab=readme-ov-file]
// 1	#include ---	The preprocessor directive used to include header files that contain necessary function definitions.	e.g (include <stdio.h)
// 2	main() --- Execution starts here. It returns an integer value
// 3	Statements ---	Individual instructions that tell the compiler what to do. Each statement must end with a semicolon e.g (printf("Hello");)
// 4	Variables --- These are	Named storage locations in memory used to store data. They must be declared with a data type e.g (int age = 25;)
// 5	Data Types ---	Specify the type of data a variable can hold (e.g., int for integers, float for decimals, char for single characters).	float price;
// 6	Operators	Symbols --- used to perform operations on variables and values (e.g., +, -, *, /, =, ==).	x = 5 + 2;
// 7	Comments ---	Used to explain code for human understanding; ignored by the compiler.	// Single line comment( like this one)

// Mathematical Programming Computations

//  Calculating the Area of a Circle

#include <stdio.h>

int main() {
    float radius, area;
    // Define the value of Pi
    const float PI = 3.14159; 

    printf("Enter the radius of the circle: ");
    // Take user input
    scanf("%f", &radius); 

    // Calculate the area (Area = PI * radius * radius)
    area = PI * radius * radius;

    printf("The area of the circle with radius %.2f is %.2f\n", radius, area);

    return 0;
}

// Simple Calculator (Addition and Subtraction)

#include <stdio.h>

int main() {
    int num1, num2, sum, difference;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Perform addition
    sum = num1 + num2;

    // Perform subtraction
    difference = num1 - num2;

    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);

    return 0;
}


