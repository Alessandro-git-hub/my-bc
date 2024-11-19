# Welcome to My Bc
***

## Task
The task is to create a program called `my_bc` that evaluates mathematical expressions following strict rules. The challenge is to correctly parse and calculate expressions using the shunting-yard algorithm and handle potential errors gracefully.

## Description
The program `my_bc` takes a mathematical expression as a command-line argument and evaluates it. It supports integer arithmetic with the operators `+`,`-`, `*`, `/`, and `%` (modulo). Parentheses are supported for grouping operations, and the program ensures proper parsing and error handling.

## Installation
To install the project and be able to play the game:

1. Copy the code to your computer.
2. Navigate to the folder where the code is saved.
3. Open the folder.
4. Compile the project using the provided Makefile and the following command:
```
make
```

## Usage
Once compiled, run the program with a mathematical expression as an argument.

#### Valid Expression:
```
./my_bc "-(-((-4)+-6))"       
-10
```

#### Invalid Expression:
```
./my_bc "321()"
parse error
```

#### Division by Zero:
```
./my_bc "312/0"
divide by zero
```

### The Core Team
Alessandro P and Artem M

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
