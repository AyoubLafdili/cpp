<div align="center">

# CPP Modules

**Ten modules that teach C++98, from classes and memory to templates and the STL.**

[![Language](https://img.shields.io/badge/Language-C++98-555555?style=flat-square)](#)
[![Topic](https://img.shields.io/badge/Topic-OOP_·_STL-555555?style=flat-square)](#)
[![School](https://img.shields.io/badge/School-1337_·_42_Network-000000?style=flat-square)](#)
[![Status](https://img.shields.io/badge/Status-Completed-555555?style=flat-square)](#)

</div>

---

## 01 / Overview

The CPP Modules are a series of solo projects from the 1337 Common Core. Each module introduces new C++ concepts through a few small exercises, all written in **C++98**.

The modules build on each other: they start with classes and memory, move on to inheritance and polymorphism, and end with templates and the Standard Template Library.

## 02 / Objectives

- Move from C to object-oriented programming in C++
- Understand classes, constructors, destructors and the Orthodox Canonical Form
- Use inheritance, polymorphism and abstract classes
- Handle errors with exceptions
- Write generic code with templates
- Pick the right STL container and algorithm for a problem

## 03 / Technical Stack

| Technology | Purpose |
|:-----------|:--------|
| C++98 | Every exercise (`-std=c++98`) |
| STL | Containers and algorithms (modules 08–09) |
| Make | One Makefile per exercise |

## 04 / Project Structure

```text
cpp/
├── cpp00/ … cpp09/    # One folder per module
│   └── ex00/ ex01/ …  # One folder per exercise, each with its own Makefile
```

Some modules also include my own study notes on the module's topic:

| File | Topic |
|:-----|:------|
| `cpp00/00.rtf` | Programming paradigms and OOP |
| `cpp01/01.rtf` | References |
| `cpp08/08` | STL containers |

## 05 / Modules

| Module | Topics | Exercises |
|:-------|:-------|:----------|
| **CPP00** | Namespaces, classes, member functions, `static`, `const` | Megaphone · PhoneBook · Account |
| **CPP01** | Memory allocation, references, pointers to members, file streams, `switch` | Zombies · HumanA/HumanB · sed replacement · Harl |
| **CPP02** | Ad-hoc polymorphism, operator overloading, Orthodox Canonical Form | Fixed-point number class · BSP point-in-triangle |
| **CPP03** | Inheritance | ClapTrap · ScavTrap · FragTrap · DiamondTrap |
| **CPP04** | Subtype polymorphism, abstract classes, interfaces, deep copies | Animal · Brain · Materia system |
| **CPP05** | Exceptions | Bureaucrat · Forms · Intern |
| **CPP06** | C++ casts | ScalarConverter · Serializer · type identification |
| **CPP07** | Function and class templates | `swap` `min` `max` · `iter` · `Array<T>` |
| **CPP08** | Templated containers, iterators, algorithms | `easyfind` · `Span` · `MutantStack` |
| **CPP09** | STL in practice | Bitcoin exchange · RPN calculator · PmergeMe |

**Highlights**

- **CPP04 / Materia:** an inventory system built on interfaces (`ICharacter`, `IMateriaSource`) and an abstract class (`AMateria`), with proper deep copies.
- **CPP09 / Bitcoin exchange:** loads a price database into a `std::map` and looks up the closest earlier date for each input line.
- **CPP09 / RPN:** evaluates Reverse Polish Notation expressions with a `std::stack`.
- **CPP09 / PmergeMe:** sorts numbers with the merge-insertion (Ford–Johnson) algorithm, implemented twice, with `std::vector` and with `std::deque`, and compares their speed.

## 06 / Installation

**Requirements:** `c++`, `make`

```bash
git clone git@github.com:AyoubLafdili/cpp.git
cd cpp/cpp09/ex01      # any module/exercise
make
```

## 07 / Usage

Each exercise builds its own program. A few examples:

```text
$ ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
42

$ ./PmergeMe 3 5 9 7 4
Before: 3 5 9 7 4
After:  3 4 5 7 9
Time to process a range of 5 elements with std::vector: 0.00007 s
Time to process a range of 5 elements with std::deque:  0.00005 s

$ ./btc input.csv
2011-01-03 => 3 = 0.9
...
2011-01-09 => 1 = 0.32
Error: not a positive number.
```

## 08 / Testing

Every exercise has a `main.cpp` with its own tests. `cpp09/ex02` also includes `script.sh`, which sorts 300 random numbers and compares the result with `sort -n`:

```bash
cd cpp09/ex02 && make && bash script.sh
```

## 09 / Challenges

- **Orthodox Canonical Form:** every class needs a correct copy constructor, assignment operator and destructor, especially when it owns memory, as in CPP04's deep copies.
- **The diamond problem:** `DiamondTrap` inherits from two classes that share a base. Virtual inheritance keeps a single copy of it.
- **Choosing containers:** each CPP09 exercise has to use a different container, so the choice depends on what fits each problem: sorted lookups, a stack, random access.

## 10 / Resources

- [cppreference](https://en.cppreference.com/)
- [cplusplus.com reference](https://cplusplus.com/reference/)

## 11 / Author

<img src="https://images.weserv.nl/?url=github.com/AyoubLafdili.png&w=96&h=96&fit=cover&mask=circle" width="32" align="center" alt=""> &nbsp;**Ayoub Lafdili** · 1337 Coding School · 42 Network

[@AyoubLafdili](https://github.com/AyoubLafdili)

---

<div align="center">

<sub>CPP Modules · 1337 Coding School · 42 Network</sub>

</div>
