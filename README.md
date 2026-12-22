# C++

## Background
 C++ was developed starting in1979 by Bjarne Stroustup, originally named “C with classes”, as it was an adaptation of the C language with the addition of classes. By 1985, when it was officially released it was named C++, the “++” indicating it as a more advanced version of C while also being the incrementer symbol in the language. In 1989 with the release of C++98 the language became standardized. The program is for general use as well as high level programming, it’s one of the most widely used languages including for video game development and consoles. It is very commonly used for building infrastructure as C++ can manipulate the machine that it runs on in order for developers to maximize the hardware of machines with little space or energy available.
 
## Getting started: 
To run C++, a text editor (such as VS code), the language,  as well as a compiler is needed.
To install the language the language extension as well as a compiler needs to be downloaded to the environment. \
\
For VS code follow the tutorial [here](https://code.visualstudio.com/docs/languages/cpp)

### "Hello World" program
	#include <iostream>
	
	//Print "Hello, World"
	int main() {
	    std::cout << "Hello, World!" << std::endl;
	    return 0;
	}



## Data Types and Naming Conventions:
C++ requires that all variables have a specified data type when they are initialized. The language is **statically typed**, meaning that the data type of all variables is known before it is compiled. The type constraints are loosely enforced, so variables can be implicitly converted or reinterpreted as other data types, meaning that the language is **weakly typed**. Additionally, variables in C++ are **mutable**, allowing the data of a variable to be changed in its place in memory after it has already been created.
\
\
Similar to Java, the scope of a variable depends on where they have been initialized, or if they are global variables or local variables. Global variable throughout the code, whereas local variables are not accessible or even visible outside of the code block they were created in. Local variables are stored on the stack and completely destroyed when they become out of scope, however dynamically allocated variables are stored on the heap and must be manually deleted.

### Primitive data types:
* Integers (2 or 4 bytes)
* Floats (4 bytes)
* Double (8 bytes)
* Char (1 byte)
* Bool (1 byte)

### Non-primative data types:
* Strings
* Arrays
* Pointers

### Naming Conventions:
C++ does not officially enforce variable naming conventions, both of the two major naming conventions (CamelCase and Snake_case) are acceptable. However, similar to most other languages, C++ does have reserve words. These are specific words that are pre-allocated to certain functions within the language and cannot be used as identifiers. Some of these words include int, class, const, static, as well as many others. C++ 26 has approximately 90 of these reserved words.

## Selection, Loops, and Conditionals:

### Booleans
Booleans are 1 bit primitive data types holding a value of either “true” or “false”. Within memory these values are resolved to either 1 or 0 respectively. A boolean requires 1 byte (8 bits) of memory despite only conceptually requiring 1 bit- this is due to memory addressing units.

### Conditional statements
C++ supports comparison conditions (< , >, <=, >=, <==, !=) which may be used in conjunction with conditional statements. Conditional statements lead to different code blocks to be performed based on if the statement within it resolves to true or false. Similar to most other languages, C++ supports if, else, if else (acts the same as elif in python), and switch statements.

\
\
Code blocks under selection control statements are delimited through the use of indentations and  curly braces { } following the conditional statement.The use of curly braces is not strictly enforced by the compiler, if they are not used only the very next line will be executed.

 	//The following statements are executed identically
   
    if (a)
        cout << "true!! \n";
        cout<< "not in if statement \n";


    if (a){
        cout << "true!! \n";
    }
    cout<< "not in if statement \n";
   




### Short Circuiting:
Short circuiting when evaluating logical expressions saves computation time by not continuing to evaluate a multi-conditional statement once the statement is known to resolve to false. C++ does support short circuiting.
    
	if (z < 0 && x / 0 == 5){		 // cannot divide by 0, should throw error if it does not short circuit
    	cout << "no short-circuit \n";
	}
	else { 
		cout << "yay short circuit! \n"; 
	}




## Functions:
### Syntax
The syntax for declaring a function is very similar to that of java. In C++ the syntax is as follows:

	returnType functionName( parameterType param1, parameterType param2){
		//function code block
		return value;
	}

In C++ where the function is declared does matter. The compiler reads top to bottom, so the function must be declared above main() or forward declaration could be used. A forward declaration informs the compiler that an identifier exists as well as what its return type and parameters are before the compiler gets to the definition.

	returnType functionName( parameterType param1, parameterType param2);

Functions can take in multiple parameters which do not need to be the same datatypes. 

Technically, multiple values cannot be returned from a function, however to get around that values can be bundled together.
 

**Data is passed by value**, however a value can be explicitly passed by reference by using & on a variable by creating a reference variable to the memory address. Passing by value does alter the original value, whereas passing by value does not. Passing by reference is very useful to alter arguments as it passes the address of the value within a variable as opposed to a copy of the value.

**local variables, parameters, and arguments are all stored on the stack unless dynamically allocated to the heap.**
Within local scope or block scope a variable is declared within a function or block and is only visible there. The variable is destroyed from memory once it reaches the end of the block that it was declared in. If a variable is manually allocated to the heap using ‘new’  or ‘malloc’ it must also be manually destroyed from the heap by calling ‘delete’ to free the memory.



**Switch statements** are used to execute a certain clock of code which corresponds to  a single value of an expression. Blocks of code within the switch statement are executed based on corresponding constant value of the case. At the bottom of a case’s code block is “break”, allowing the program to exit the switch statement and preventing it from falling through to the next case. “Continue” is not supported within switch statements to evaluate all expressions.
	
	int x = 5;
    switch(x){
        case 3:
            cout << "switch x equals 3?? \n";
            break;
        case 4:
            cout << "switch x equals 4.. \n";
            break;
        case 5:
            cout << " yippee! switch x equals 5!! \n";
            break;
        case 6:
            cout << "not case 6. \n";
            break;
    } // outputs "yippee!..." (case 5)

## Classes and Inheritance:

One of the primary paradigms of C++ is object oriented programming, so it does support the creation of custom classes and their instances as objects. Classes and structs are the structures created to define your own types and are able to contain both data members and member functions. Unlike other languages such as Java or Python, C++ does not have standard methods across objects (such as `toString()` in Java). 

\
	Objects can be explicitly created using `new` expressions, or they can be implicitly created. Implicitly created objects are made without an instructor because they are done automatically within specific low-level memory procedures and do not need to be uniquely defined.
\
\
	Classes and structs in C++ are functionally the same aside from their default access levels and inheritance. They both support methods, constructors,destructors and inheritance but structs have default public member access and default public inheritance, whereas both are private in classes.
	New classes, or a “child class”,  can be derived from a “parent class”, also called a “base class”. This allows the new child class to utilize existing properties and methods from the parent class. To inherit from a base class use` : `then reference the base class.
\
\
There's a number of valid ways to overload a method or function-
- Number of parameters:  `mult(int x, int y)`  `mult(int x, int y, int z)`
- Data types of parameters:  `print(string x)`	`print(int x)`
- Order of parameters: `mult(int x, double y)`		`mult(double y, int x)`
To override a method when using inheritance, declare the method in the base class as `virtual` and redefine it in the child class using `override`. If the signature of a  method with the override keyword does not match a base class method with the keyword virtual the compiler will throw an error.


## References
1.  https://www.codecademy.com/resources/blog/what-is-c-plus-plus-used-for
2.  https://www.coursera.org/articles/what-is-c-plus-plus
3.  https://www.geeksforgeeks.org/cpp/cpp-data-types/
4.  https://www.w3schools.com/cpp/cpp_arrays.asp
5.  https://www.geeksforgeeks.org/cpp/naming-convention-in-c/
6.  https://en.cppreference.com/cpp/language/types
7.  https://en.cppreference.com/cpp/language/bool_literal
8.  https://james-william-fletcher.medium.com/8-bools-in-1-byte-the-1-bit-boolean-cf6754b93230
9.  https://dev.to/srsoumyax11/a-boolean-is-a-bit-so-why-does-it-take-a-byte-1nm9
10.  https://www.w3schools.com/cpp/cpp_conditions.asp
11.  https://en.cppreference.com/cpp/language/switch
12. https://www.geeksforgeeks.org/c/how-to-return-multiple-values-from-a-function-in-c-or-cpp/
13. https://www.fluentcpp.com/2021/07/09/how-to-return-several-values-from-a-function-in-c/
14. https://www.geeksforgeeks.org/cpp/parameter-passing-techniques-in-cpp/
15. https://codeforces.com/blog/entry/111259
16. https://learn.microsoft.com/en-us/cpp/cpp/scope-visual-cpp?view=msvc-170
17. https://aerospike.com/blog/understanding-garbage-collection/
18. https://www.w3schools.com/cpp/cpp_classes.asp
19. https://www.geeksforgeeks.org/cpp/cpp-class-methods/
20. https://en.cppreference.com/cpp/language/object
21. https://learn.microsoft.com/en-us/cpp/cpp/classes-and-structs-cpp?view=msvc-180
22. https://www.w3schools.com/cpp/cpp_inheritance.asp
23. https://learn.microsoft.com/en-us/cpp/cpp/inheritance-cpp?view=msvc-180
24. https://www.geeksforgeeks.org/cpp/function-overloading-c/
25. https://www.geeksforgeeks.org/cpp/function-overriding-in-cpp/



