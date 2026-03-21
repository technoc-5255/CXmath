#ifndef CXMATH_H
#define CXMATH_H

#ifdef __cplusplus
extern "C" {
#endif

#define CX_GENERIC(a, typeA, fA, typeB, fB) _Generic((a), typeA: fA, typeB: fB)

long double sqrt_newton(long double x) {
    long double y = x;
    for(int i = 0; i < 50; i++) {
        y = 0.5 * (y + x / y);
    }
    return y;
}

typedef struct{double real;double imag;} Complex;
typedef struct{long double real;long double imag;} longComplex;
typedef struct{double x;double y;} Vector2;
typedef struct{double x;double y;double z;} Vector3;
typedef struct{long double x;long double y;} longVector2;
typedef struct{long double x;long double y;long double z;} longVector3;

#define c_mod(a) _Generic(a, \
    Complex: (double){sqrt_newton(a.real * a.real + a.imag * a.imag)}, \
    longComplex: (long double){sqrt_newton(a.real * a.real + a.imag * a.imag)} \
)
#define c_arg(a) _Generic(a, \
    Complex: (double){atan2(a.imag, a.real)}, \
    longComplex: (long double){atan2(a.imag, a.real)} \
)
#define c_conj(a) _Generic(a, \
    Complex: (Complex){a.real, -a.imag}, \
    longComplex: (longComplex){a.real, -a.imag} \
)
#define c_square(a) _Generic(a, \
    Complex: (Complex){(a.real * a.real) - (a.imag * a.imag), 2 * a.real * a.imag}, \
    longComplex: (longComplex){(a.real * a.real) - (a.imag * a.imag), 2 * a.real * a.imag} \
)
#define c_add(a, b) _Generic(a, \
    Complex: (Complex){a.real + b.real, a.imag + b.imag}, \
    longComplex: (longComplex){a.real + b.real, a.imag + b.imag} \
)
#define c_sub(a, b) _Generic(a, \
    Complex: (Complex){a.real - b.real, a.imag - b.imag}, \
    longComplex: (longComplex){a.real - b.real, a.imag - b.imag} \
)
#define c_mult(a, b) _Generic(a, \
    Complex: (Complex){a.real*b.real - a.imag*b.imag,a.imag*b.real + a.real*b.imag}, \
    longComplex: (longComplex){a.real*b.real - a.imag*b.imag,a.imag*b.real + a.real*b.imag} \
)
#define c_div(a, b) _Generic(a, \
    Complex: (Complex){(a.real * b.real + a.imag * b.imag)/(b.real * b.real + b.imag * b.imag),(a.imag * b.real - a.real * b.imag)/(b.real * b.real + b.imag * b.imag)}, \
    longComplex: (longComplex){(a.real * b.real + a.imag * b.imag)/(b.real * b.real + b.imag * b.imag),(a.imag * b.real - a.real * b.imag)/(b.real * b.real + b.imag * b.imag)} \
)

#define v2_norm(a) _Generic(a,\
    Vector2:    (double){sqrt_newton((a.x * a.x) + (a.y * a.y))}, \
    longVector2:(long double){sqrt_newton((a.x * a.x) + (a.y * a.y))} \
)
#define v2_dot(a, b) _Generic(a, \
    Vector2:    (double){(a.x * b.x) + (a.y * b.y)}, \
    longVector2:(long double){(a.x * b.x) + (a.y * b.y)} \
)
#define v2_add(a, b) _Generic(a, \
    Vector2:    (Vector2){ a.x + b.x, a.y + b.y }, \
    longVector2:(longVector2){ a.x + b.x, a.y + b.y } \
)
#define v2_sub(a,b) _Generic(a, \
    Vector2:    (Vector2){ a.x - b.x, a.y - b.y }, \
    longVector2:(longVector2){ a.x - b.x, a.y - b.y } \
)
#define v2_scale(a, k) _Generic(a, \
    Vector2:    (Vector2){ a.x * k, a.y * k }, \
    longVector2:(longVector2){ a.x * k, a.y * k } \
)


#define v3_norm(a) _Generic(a, \
    Vector3:    (double){sqrt_newton((a.x * a.x) + (a.y * a.y) + (a.z * a.z))}, \
    longVector3:(long double){sqrt_newton((a.x * a.x) + (a.y * a.y) + (a.z * a.z))} \
)
#define v3_dot(a, b) _Generic(a, \
    Vector3:    (double){(a.x * b.x) + (a.y * b.y) + (a.z * b.z)}, \
    longVector3:(long double){(a.x * b.x) + (a.y * b.y) + (a.z * b.z)} \
)
#define v3_add(a, b) _Generic(a, \
    Vector3:    (Vector3){a.x + b.x, a.y + b.y, a.z + b.z}, \
    longVector3:(longVector3){a.x + b.x, a.y + b.y, a.z + b.z} \
)
#define v3_sub(a, b) _Generic(a, \
    Vector3:    (Vector3){a.x - b.x, a.y - b.y, a.z - b.z}, \
    longVector3:(longVector3){a.x - b.x, a.y - b.y, a.z - b.z} \
)
#define v3_prod(a, b) _Generic(a, \
    Vector3:    (Vector3){a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x}, \
    longVector3:(longVector3){a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x} \
)
#define v3_scale(a, k) _Generic(a, \
    Vector3:    (Vector3){a.x * k, a.y * k, a.z * k}, \
    longVector3:(longVector3){a.x * k, a.y * k, a.z * k} \
)


#ifdef __cplusplus
}
#endif
#endif