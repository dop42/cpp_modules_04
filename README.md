# C++ Module 04

<p>
  <img src="https://img.shields.io/badge/language-C%2B%2B98-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C++98">
</p>

*This project has been created as part of the 42 curriculum by lmouta-g (dop42).*

---

## Description

Runtime polymorphism, deep copying and abstract classes in C++98.

| Exercise | Executable | What it demonstrates |
| --- | --- | --- |
| [ex00](ex00) | `animals` | Compare virtual dispatch in Animal with the behavior of WrongAnimal. |
| [ex01](ex01) | `animals` | Give each Dog and Cat its own Brain and implement deep copying. |
| [ex02](ex02) | `animals` | Make Animal abstract with a pure virtual makeSound() method. |

## Instructions

Each exercise has its own Makefile. From the repository root, build and run the first example with a C++98 compiler and Make.

```sh
make -C ex00
./ex00/animals
make -C ex00 fclean
```
