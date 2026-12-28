# CPP OOP - Robert Lafore

This repository contains C++ examples and exercises based on Robert Lafore's
_Object-Oriented Programming in C++_. The programs progress from basic C++
syntax to pointers, with most source files designed to be compiled and run
independently.

## Repository Layout

The chapter directories follow the progression of the book:

| Directory                    | Topic                                                                        |
| ---------------------------- | ---------------------------------------------------------------------------- |
| `Ch2_CPP_Programming_Basics` | Basic input/output, arithmetic, formatting, and simple programs              |
| `Ch3_Loops_And_Decisions`    | `for`, `while`, `do...while`, `if`, `switch`, and character processing       |
| `Ch4_Structures`             | Structures, enumerations, and grouped data                                   |
| `Ch5_Functions`              | Function declarations, recursion, overloads, defaults, and pass-by-reference |
| `Ch6_Objects_And_Classes`    | Classes, constructors, member functions, and object-based programs           |
| `Ch7_Arrays_And_Strings`     | Arrays, C strings, `std::string`, stacks, queues, and array-based classes    |
| `CH8_Operator_Overloading`   | Operator overloading, conversions, and custom types                          |
| `CH9_Inheritance`            | Public/private inheritance, derived classes, ambiguity, and hierarchies      |
| `CH10_Pointers`              | Addresses, pointers, pointer-to-pointer, dynamic memory, and pointer sorting |

The repository also contains `.vscode/tasks.json`, which defines a VS Code
task for compiling the active source file with Clang.

## Building and Running

Most `.cpp` files contain their own `main()` and are standalone programs.
Compile one file at a time:

```sh
clang++ -std=c++11 -Wall -Wextra <source.cpp> -o <program>
./<program>
```

For example:

```sh
clang++ -std=c++11 -Wall -Wextra CH10_Pointers/persort.cpp -o persort
./persort
```

The VS Code task `"C/C++: clang build active file"` performs the same basic
operation for the currently open file. It writes the executable next to the
source file using the source file's basename.

Some programs prompt for input. Others contain fixed demonstration data.
Some files are learning snapshots or experiments and may not represent
finished applications.

## Chapter Examples

### Chapter 2 - C++ Programming Basics

- `ex1_gallons_to_cubic_foot_convertor.cpp` - Unit conversion
- `ex2_table.cpp` - Formatted table output
- `ex3_integer_output.cpp` - Integer display and formatting
- `ex4_favourite_poem.cpp` - Basic text output

### Chapter 3 - Loops and Decisions

- `chcount.cpp` - Character counting with `stringstream`
- `even.cpp` - Even-number processing
- `numEqual.cpp` - Comparing numbers
- `theater_seating.cpp` - Nested loops for generating seat labels

### Chapter 4 - Structures

- `a_card_game.cpp` - Card guessing with a `struct` and `enum`
- `date.cpp` - Date representation
- `employee.cpp` - Employee structure
- `employee_enum.cpp` - Employee data with enumerations
- `phone_number.cpp` - Phone-number formatting
- `points.cpp` - Point calculations
- `room_distance.cpp` - Room dimensions and distance
- `total_second.cpp` - Converting time to seconds
- `volume.cpp` - Volume calculations

### Chapter 5 - Functions

- `circleArea.cpp` - Area calculation
- `compareDistance.cpp` - Comparing values
- `e1_reversit.cpp` - Reversing characters
- `findHightestNum.cpp` - Finding a maximum
- `i_have_been_called.cpp` - Function-call counting
- `power.cpp` - Recursive and overloaded power functions
- `swap.cpp` - Swapping values
- `time.cpp` - Time calculations
- `zeroSmaller.cpp` - Updating a smaller value
- `tempCodeRunnerFile.cpp` - Temporary Code Runner experiment

### Chapter 6 - Objects and Classes

- `card_game.cpp` - Card class
- `employee.cpp` - Employee class using a date object
- `englcon.cpp` - English-distance class
- `int.cpp` - Integer wrapper class
- `serialNumber.cpp` - Static class data
- `time.cpp` - Time class
- `tollbooth.cpp` - Tollbooth simulation

### Chapter 7 - Arrays and Strings

Array and container examples:

- `arrCstr.cpp`, `cString.cpp`, `cStrParts.cpp`, `cstrlib.cpp`,
  `strCopy.cpp`, `strassign.cpp`, `strcmp.cpp`, `strcmp2.cpp`,
  `strfun.cpp`, `reversestr.cpp` - C-string operations
- `employee.cpp`, `part_structArray.cpp`, `engDistAr.cpp` -
  Arrays of structures or objects
- `stackArray.cpp`, `queue.cpp` - Fixed-array stack and queue
- `safeArray.cpp` - Bounds-checked array wrapper
- `money.cpp`, `sales.cpp`, `salemon.cpp` - Data processing and formatting
- `countLarger.cpp`, `maxeleArray.cpp`, `replay_age.cpp` -
  Array searches and calculations
- `cctypeLib.cpp` - Character classification with `<cctype>`
- `userStr.cpp` - Custom string class
- `tempCodeRunnerFile.cpp` - Temporary Code Runner experiment

The `Strings/` subdirectory contains focused `std::string` examples:

- `isAlpha_isDigit.cpp` - Character and string checks
- `password.cpp` - Password processing
- `phone_number.cpp` - Phone-number parsing
- `replaceOccur.cpp` - Replacing occurrences in strings

### Chapter 8 - Operator Overloading

- `binaryOpEngdist.cpp` - Binary operators for distance values
- `cstropload.cpp` - Operator-overloaded string class
- `int.cpp` - Integer wrapper with overloaded operators
- `money.cpp` - Money arithmetic and formatting
- `mutable.cpp` - `mutable` member demonstration
- `polar.cpp` - Polar/rectangular coordinate conversion
- `prefixpostfix.cpp` - Prefix and postfix increment operators
- `safeArray.cpp` - Array access with `operator[]`
- `time.cpp`, `time12_24.cpp` - Time classes and conversions
- `tempCodeRunnerFile.cpp` - Temporary Code Runner experiment

### Chapter 9 - Inheritance

- `counten.cpp` - Derived counter behavior
- `engdist.cpp` - Distance inheritance
- `stack.cpp` - Derived safe stack
- `employ_hierarchies.cpp` - Employee inheritance hierarchy
- `ambiguity/ambigu.cpp` - Multiple-inheritance ambiguity
- `ambiguity/diamont_ambigu.cpp` - Diamond inheritance and ambiguity
- `lumber_contractor/` - Header-based multiple-inheritance example
  using `Lumber`, `Type`, and `Distance`
- `widget_company/` - Header-based employee hierarchy:
  `Employee`, `Laborer`, `Foreman`, `Manager`, `Scientist`, and `Student`

Compile the widget-company example through its test driver:

```sh
clang++ -std=c++11 CH9_Inheritance/widget_company/test.cpp \
  -o widget_company_test
./widget_company_test
```

### Chapter 10 - Pointers

- `varaddr.cpp`, `ptrvar.cpp`, `ptrto.cpp` - Address and pointer basics
- `ptrtostr.cpp`, `ptrstr.cpp`, `twostr.cpp`, `copystr.cpp` -
  Pointers and strings
- `ptrtoptr.cpp` - Pointer-to-pointer examples
- `ptrvoid.cpp` - `void*` pointers
- `newintro.cpp` - Dynamic allocation with `new`
- `passref.cpp` - Passing pointers and references
- `doubleptr2Darray.cpp` - Double pointers and two-dimensional arrays
- `arrnote.cpp` - Array/pointer notes and demonstrations
- `persort.cpp` - Sorting `Person` objects through an array of pointers

## Executables and Generated Files

Many directories contain executable files with no extension alongside their
`.cpp` sources. These are compiled artifacts from local builds and are not
source code. The repository does not currently contain a Makefile or CMake
configuration; source files are compiled individually.

## Notes

- Examples are primarily instructional rather than a single application.
- Source files use `using namespace std;` and traditional C++ I/O patterns.
- Some examples intentionally demonstrate errors or incomplete concepts.
