<div align="center">

<img width="100%" src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=2,12,20&height=240&section=header&text=C%20Programming%20Practice&fontSize=54&fontColor=ffffff&fontAlignY=38&animation=twinkling&desc=Fundamentals.%20Problem-solving.%20Logical%20thinking.&descSize=20&descAlignY=60" alt="C Programming Practice"/>

<a href="https://github.com/Sujan-Bhandari07/c">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=20&duration=3000&pause=1000&color=00B4FF&center=true&vCenter=true&width=760&height=45&lines=Simple+C+programs+for+learning;Arrays+%C2%B7+2D+Arrays+%C2%B7+Matrices;Prime+%C2%B7+Palindrome+%C2%B7+Armstrong+%C2%B7+Fibonacci;Beginner-friendly+practice+problems" alt="Typing animation"/>
</a>

<br/>

![Language: C](https://img.shields.io/badge/language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Compiler: GCC](https://img.shields.io/badge/compiler-GCC-A42E2B?style=for-the-badge&logo=gnu&logoColor=white)
![Level: Beginner](https://img.shields.io/badge/level-beginner-16A34A?style=for-the-badge)
![Last commit](https://img.shields.io/github/last-commit/Sujan-Bhandari07/c?style=for-the-badge&logo=git&logoColor=white&color=38BDF8)
![Stars](https://img.shields.io/github/stars/Sujan-Bhandari07/c?style=for-the-badge&logo=github&color=F59E0B)

<br/>

[About](#about) · [Topics](#topics-covered) · [Problems](#problems-included) · [Structure](#suggested-folder-structure) · [Getting Started](#getting-started) · [Compile and Run](#compile-and-run) · [Roadmap](#roadmap) · [Contributing](#contributing)

</div>

<p align="center">
  <img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%" alt="divider"/>
</p>

## About

This repository contains C practice problems and their solutions. The programs are written for learning, so they are kept simple, readable, and beginner-friendly. Each problem focuses on one idea so you can understand it, run it, and then modify it yourself.

```c
#include <stdio.h>

int main(void) {
    printf("Keep practicing. Keep building.\n");
    return 0;
}
```

## Topics Covered

<table>
  <tr>
    <td align="center" width="20%">
      <img src="https://img.shields.io/badge/-Basics-0EA5E9?style=for-the-badge&logo=c&logoColor=white" alt="Basics"/><br/>
      <sub>I/O, operators, conditions, loops</sub>
    </td>
    <td align="center" width="20%">
      <img src="https://img.shields.io/badge/-Arrays-8B5CF6?style=for-the-badge&logo=c&logoColor=white" alt="Arrays"/><br/>
      <sub>1D arrays, searching, sorting</sub>
    </td>
    <td align="center" width="20%">
      <img src="https://img.shields.io/badge/-2D%20Arrays-EC4899?style=for-the-badge&logo=c&logoColor=white" alt="2D Arrays"/><br/>
      <sub>Rows, columns, traversal</sub>
    </td>
    <td align="center" width="20%">
      <img src="https://img.shields.io/badge/-Matrix-F59E0B?style=for-the-badge&logo=c&logoColor=white" alt="Matrix"/><br/>
      <sub>Add, multiply, transpose</sub>
    </td>
    <td align="center" width="20%">
      <img src="https://img.shields.io/badge/-Numbers-16A34A?style=for-the-badge&logo=c&logoColor=white" alt="Numbers"/><br/>
      <sub>Prime, palindrome, Armstrong</sub>
    </td>
  </tr>
</table>

<p align="center">
  <img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%" alt="divider"/>
</p>

## Problems Included

### Basics and Number Programs

| # | Problem | Concept |
|:-:|:--|:--|
| 1 | Sum of two numbers | Input and output, arithmetic |
| 2 | Sum of digits | Loops, modulus |
| 3 | Even or odd | Conditions |
| 4 | Factorial | Loops |
| 5 | Fibonacci series | Loops, sequences |
| 6 | Prime number check | Loops, conditions |
| 7 | Prime numbers in a range | Nested loops |
| 8 | Palindrome number | Reversing digits |
| 9 | Palindrome string | Strings, two pointers |
| 10 | Armstrong number | Digits, powers (`<math.h>`) |
| 11 | Reverse a number | Loops, modulus |
| 12 | GCD and LCM | Loops, Euclid's algorithm |

### Arrays (1D)

| # | Problem | Concept |
|:-:|:--|:--|
| 1 | Sum and average of array elements | Traversal |
| 2 | Largest and smallest element | Comparison |
| 3 | Reverse an array | Two pointers |
| 4 | Linear search | Searching |
| 5 | Binary search | Searching on sorted data |
| 6 | Bubble sort | Sorting |
| 7 | Count even and odd elements | Conditions in loops |
| 8 | Remove duplicates | Nested loops |
| 9 | Second largest element | Tracking values |

### 2D Arrays and Matrices

| # | Problem | Concept |
|:-:|:--|:--|
| 1 | Read and print a 2D array | Nested loops |
| 2 | Sum of all elements | Traversal |
| 3 | Row-wise and column-wise sum | Indexing |
| 4 | Matrix addition | Element-wise operations |
| 5 | Matrix subtraction | Element-wise operations |
| 6 | Matrix multiplication | Triple nested loops |
| 7 | Transpose of a matrix | Swapping indices |
| 8 | Diagonal sum (main and secondary) | Index patterns |
| 9 | Check for identity matrix | Conditions |
| 10 | Check for symmetric matrix | Comparison with transpose |
| 11 | Upper and lower triangular matrix | Index conditions |

And other basic C programs.

<p align="center">
  <img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%" alt="divider"/>
</p>

## Suggested Folder Structure

Keeping programs grouped by topic makes the repository easy to browse.

```text
c/
├── basics/
│   ├── sum.c
│   ├── prime.c
│   ├── palindrome.c
│   └── armstrong.c
├── arrays/
│   ├── largest_element.c
│   ├── reverse_array.c
│   └── bubble_sort.c
├── matrix/
│   ├── matrix_addition.c
│   ├── matrix_multiplication.c
│   └── transpose.c
└── README.md
```

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Sujan-Bhandari07/c.git
cd c
```

You need a C compiler such as GCC. Check that it is installed:

```bash
gcc --version
```

## Compile and Run

Compile a program:

```bash
gcc filename.c -o output
```

Run it:

**macOS / Linux**

```bash
./output
```

**Windows**

```bat
output.exe
```

> [!TIP]
> If a program uses `<math.h>` (for example, Armstrong number checks that use `pow`), add `-lm` when compiling:
>
> ```bash
> gcc filename.c -o output -lm
> ```

> [!NOTE]
> Add `-Wall -Wextra` while compiling to let GCC point out common mistakes: `gcc filename.c -o output -Wall -Wextra`

## Sample Program

A quick look at the style used in this repository, a prime number check:

```c
#include <stdio.h>

int main(void) {
    int n, i, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1) {
        isPrime = 0;
    }

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime)
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);

    return 0;
}
```

## Roadmap

- [x] Basic number programs (sum, prime, palindrome, Armstrong)
- [ ] 1D array programs
- [ ] 2D array programs
- [ ] Matrix operations
- [ ] String programs
- [ ] Pointers
- [ ] Structures and file handling
- [ ] Recursion

## Contributing

Suggestions and new practice problems are welcome. Fork the repository, add your `.c` file in the matching topic folder, and open a pull request.

1. Fork the repository
2. Create a branch: `git checkout -b add-matrix-transpose`
3. Commit your changes: `git commit -m "Add matrix transpose program"`
4. Push and open a pull request

## License

No license has been specified for this repository.

<p align="center">
  <img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%" alt="divider"/>
</p>

<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&size=14&duration=4000&pause=1500&color=94A3B8&center=true&vCenter=true&width=480&height=30&lines=Keep+practicing.+Keep+building.;Maintained+by+Sujan+Bhandari" alt="Footer"/>

<!-- Maintained by [Sujan Bhandari](https://github.com/Sujan-Bhandari07) -->

<img width="100%" src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=2,12,20&height=110&section=footer&animation=twinkling" alt="Footer wave"/>

</div>
