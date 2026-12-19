# C++98 fundamentals

A collection of 38 exercises across ten modules. Each exercise has its own Makefile and entry point. Start with the first module or jump directly to a topic below.

## Run one exercise

Use Make and a C++ compiler with C++98 support. From the repository root:

```sh
make -C cpp00/ex00
./cpp00/ex00/megaphone hello
make -C cpp00/ex00 fclean
```

The example prints `HELLO`. For another exercise, open its directory and check the `NAME` variable in its Makefile for the executable name.

## Module index

| Module | Focus | Examples |
| --- | --- | --- |
| [00](cpp00/) | Classes and streams | Phone book, accounts |
| [01](cpp01/) | Allocation, pointers and references | Object lifetimes, text replacement |
| [02](cpp02/) | Operator overloading | Fixed-point arithmetic, points |
| [03](cpp03/) | Inheritance | ClapTrap, DiamondTrap |
| [04](cpp04/) | Polymorphism and abstract classes | Animal hierarchies, deep copies, interfaces |
| [05](cpp05/) | Exceptions | Form signing and execution |
| [06](cpp06/) | Type conversions | Scalar conversion, serialization, type identification |
| [07](cpp07/) | Templates | Generic functions and arrays |
| [08](cpp08/) | STL containers and iterators | Span, iterable stack |
| [09](cpp09/) | Algorithms and data processing | Bitcoin exchange, reverse Polish notation, merge-insertion sorting |

## Suggested starting points

Explore [cpp04/ex01](cpp04/ex01/) for object ownership or [cpp09/ex02](cpp09/ex02/) for a sorting algorithm implemented with C++ containers.

Part of the 42 Network curriculum at 1337 Coding School.
