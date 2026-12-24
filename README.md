<img width="1280" height="400" alt="Image" src="https://github.com/user-attachments/assets/5c07bafb-9af7-4beb-977d-636f10ef8fad" />


<p align="center">
  <br/>
  <a href="LICENSE"><img src="https://img.shields.io/badge/license-MIT-green" alt="License: MIT"></a>
  <a href="#"><img src="https://img.shields.io/badge/C99-00599C?logo=c&logoColor=white" alt="C99"></a>
  <a href="#"><img src="https://img.shields.io/badge/arduino-compatible-008184.svg?logo=arduino" alt="Arduino"></a>
  <a href="#"><img src="https://img.shields.io/badge/Python-3776AB?logo=python&logoColor=fff" alt="Python"></a>
</p>

**Complex Extended Math**  is a C library that allow you to simplify calculations with vectors and complex numbers

The development of CXmath is driven by user feedback. Please report any issue or bug.

CXmath is open source under the [MIT License](LICENSE) and free to use.

**Created by** : Wayzen, Technocraft, KLB

**Documented by** : Technocraft, Wayzen

# Specifications

- Low memory ressources use
- Written in standard C (C99 or C11)
- 2D and 3D Vector support
- Complex number support

# How to Install

CXmath is a C compiled library, so installation is simple.
***Coming soon***

[1. Clone the repository]:.

[```git]:.
[git clone https://github.com/Technocraft5255/CXmath.git]:.
[```]:.

[2. Include the library in your project]:.

[Copy the cxmath.h file into your project directory, or keep it somewhere accessible.]:.

[Then include it in your C source files:]:.

[```c]:.
[#include "cxmath.h"]:.
[```]:.

[3. Compile your project]:.

[Compile your project normally with a C99 or C11 compatible compiler.]:.
[You just need to add ```-lcxmath``` when compiling]:.

# Documentation

### Table of content
 - [`Complex`](#Complex)
 - [`longComplex`](#longComplex)
 - [`Vector2`](#Vector2)
 - [`Vector3`](#Vector3)
 - [`longVector2`](#longVector2)
 - [`longVector3`](#longVector3)


## Complex

Represents a complex number using `double` precision.

```c
typedef struct {
    double real;
    double imag;
} Complex;
```

### Methods
- `c_mod(Complex c)` — returns the modulus of the complex number
- `c_arg(Complex c)` — returns the signed argument (between $`[-\pi, \pi]`$ ) of the complex number
- `c_conj(Complex c)` — returns the conjugate of the complex number
- `c_square(Complex c)` — returns the square of the complex number
- `c_add(Complex a, Complex b)` — adds two complex numbers
- `c_sub(Complex a, Complex b)` — subtracts two complex numbers
- `c_mult(Complex a, Complex b)` — multiplies two complex numbers
- `c_div(Complex a, Complex b)` — divides two complex numbers

---

## longComplex

Represents a complex number using `long double` precision for higher accuracy.

```c
typedef struct {
    long double real;
    long double imag;
} longComplex;
```

### Methods
- `c_mod(longComplex c)` — returns the modulus of the long complex number
- `c_arg(longComplex c)` — returns the signed argument (between $ [-\pi, \pi] $) of the long complex number (*Not fully implemented yet*)
- `c_conj(longComplex c)` — returns the conjugate of the long complex number
- `c_square(longComplex c)` — returns the square of the long complex number
- `c_add(longComplex a, longComplex b)` — adds two long complex numbers
- `c_sub(longComplex a, longComplex b)` — subtracts two long complex numbers
- `c_mult(longComplex a, longComplex b)` — multiplies two long complex numbers
- `c_div(longComplex a, longComplex b)` — divides two long complex numbers
---

## Vector2

Represents a 2D vector using `double` precision.

```c
typedef struct {
    double x;
    double y;
} Vector2;
```

### Methods
- `v_norm(Vector2 u)` — returns the norm of a 2D Vector
- `v_dot(Vector2 u, Vector2 v)` — returns the dot product of two 2D Vectors
- `v_add(Vector2 u, Vector2 v)` — adds two 2D Vectors
- `v_sub(Vector2 u, Vector2 v)` — subtracts two 2D Vectors
- `v_scale(Vector2 u, double k)` — scales a 2D Vector by a real factor
---

## Vector3

Represents a 3D vector using `double` precision.

```c
typedef struct {
    double x;
    double y;
    double z;
} Vector3;
```

### Methods
- `v_norm(Vector3 u)` — returns the norm of a 3D Vector
- `v_dot(Vector3 u, Vector3 v)` — returns the dot product of two 3D Vectors
- `v_add(Vector3 u, Vector3 v)` — adds two 3D Vectors
- `v_sub(Vector3 u, Vector3 v)` — subtracts two 3D Vectors
- `v_prod(Vector3 u,Vector3 v)` — returns the vectorial product of two 3D Vectors
- `v_scale(Vector3 u, double k)` — scales a 3D Vector by a real factor
---

## longVector2

Represents a 2D vector using `long double` precision.

```c
typedef struct {
    long double x;
    long double y;
} longVector2;
```

### Methods
- `v_norm(longVector2 u)` — returns the norm of a long 2D Vector
- `v_dot(longVector2 u, longVector2 v)` — returns the dot product of two long 2D Vectors
- `v_add(longVector2 u, longVector2 v)` — adds two long 2D Vectors
- `v_sub(longVector2 u, longVector2 v)` — subtracts two long 2D Vectors
- `v_scale(longVector2 u, long double k)` — scales a long 2D Vector by a real factor
---

## longVector3

Represents a 3D vector using `long double` precision.

```c
typedef struct {
    long double x;
    long double y;
    long double z;
} longVector3;
```

### Methods
- `v_norm(longVector3 u)` — returns the norm of a long 3D Vector
- `v_dot(longVector3 u, longVector3 v)` — returns the dot product of two long 3D Vectors
- `v_add(longVector3 u, longVector3 v)` — adds two long 3D Vectors
- `v_sub(longVector3 u, longVector3 v)` — subtracts two long 3D Vectors
- `v_prod(longVector3 u,longVector3 v)` — returns the vectorial product of two long 3D Vectors
- `v_scale(longVector3 u, long double k)` — scales a long 3D Vector by a real factor
---
