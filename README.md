# COS 201 / CSC 207 — Programming Assignments

Student: Atitebi Oluwasemilore  
Matric number: 250115030  
Department: Computer Science Education

## Assignments

1. `odd_even.cpp` — checks whether an entered integer is odd or even.
2. `prime_number.cpp` — checks whether an entered integer is prime.

## Compile and run with g++

```bash
g++ -std=c++17 -Wall -Wextra -pedantic odd_even.cpp -o odd_even
./odd_even

g++ -std=c++17 -Wall -Wextra -pedantic prime_number.cpp -o prime_number
./prime_number
```

On Windows, run the generated `.exe` files instead of using `./`.

Both programs validate integer input. The prime-number program correctly identifies negative numbers, 0, and 1 as not prime.
