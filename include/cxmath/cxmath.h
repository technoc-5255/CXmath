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

#define c_mod(a) CX_GENERIC(    a, Complex, (double){sqrt_newton(a.real * a.real + a.imag * a.imag)},               longComplex, (long double){sqrt_newton(a.real * a.real + a.imag * a.imag)} )(a)
#define c_arg(a) CX_GENERIC(    a, Complex, (double){atan2(a.imag, a.real)},                                        longComplex, (long double){atan2(a.imag, a.real)} )(a)
#define c_conj(a) CX_GENERIC(   a, Complex, (Complex){a.real, -a.imag},                                             longComplex, (longComplex){a.real, -a.imag})(a)
#define c_square(a) CX_GENERIC( a, Complex, (Complex){(a.real * a.real) - (a.imag * a.imag), 2 * a.real * a.imag},  longComplex, (longComplex){(a.real * a.real) - (a.imag * a.imag), 2 * a.real * a.imag} )(a)
#define c_add(a, b) CX_GENERIC( a, Complex, (Complex){a.real + b.real, a.imag + b.imag},                            longComplex, (longComplex){a.real + b.real, a.imag + b.imag} )(a, b)
#define c_sub(a, b) CX_GENERIC( a, Complex, (Complex){a.real - b.real, a.imag - b.imag},                            longComplex, (longComplex){a.real - b.real, a.imag - b.imag} )(a, b)
#define c_mult(a, b) CX_GENERIC(a, Complex, (Complex){a.real*b.real - a.imag*b.imag,a.imag*b.real + a.real*b.imag}, longComplex, (longComplex){a.real*b.real - a.imag*b.imag,a.imag*b.real + a.real*b.imag} )(a, b)
#define c_div(a, b) CX_GENERIC( a, Complex, (Complex){(a.real * b.real + a.imag * b.imag)/(b.real * b.real + b.imag * b.imag),(a.imag * b.real - a.real * b.imag)/(b.real * b.real + b.imag * b.imag)}, \
longComplex, (longComplex){(a.real * b.real + a.imag * b.imag)/(b.real * b.real + b.imag * b.imag),(a.imag * b.real - a.real * b.imag)/(b.real * b.real + b.imag * b.imag)} )(a, b)

#define v2_norm(a) CX_GENERIC(     a, Vector2, (double){sqrt_newton((a.x * a.x) + (a.y * a.y))}, longVector2, (long double){sqrt_newton((a.x * a.x) + (a.y * a.y))})(a)
#define v2_dot(a, b) CX_GENERIC(   a, Vector2, (double){(a.x * b.x) + (a.y * b.y)},              longVector2, (long double){(a.x * b.x) + (a.y * b.y)})             (a, b)
#define v2_add(a, b) _Generic(a, \
    Vector2:    (Vector2){ (a).x + (b).x, (a).y + (b).y }, \
    longVector2:(longVector2){ (a).x + (b).x, (a).y + (b).y } \
)
#define v2_sub(a,b) _Generic(a, \
    Vector2:    (Vector2){ a.x - b.x, a.y - b.y }, \
    longVector2:(longVector2){ a.x - b.x, a.y - b.y } \
)
#define v2_scale(a, k) _Generic(a, \
    Vector2:    (Vector2){ a.x * k, a.y * k }, \
    longVector2:(longVector2){ a.x * k, a.y * k } \
)(a, k)

#define v2_scale(a, k) CX_GENERIC( a, Vector2, (Vector2){a.x * k, a.y * k},                      longVector2, (longVector2){a.x * k, a.y * k})                      (a, k)

#define v3_norm(a) CX_GENERIC(     a, Vector3, (double){sqrt_newton((a.x * a.x) + (a.y * a.y) + (a.z * a.z))},                  longVector3, (long double){sqrt_newton((a.x * a.x) + (a.y * a.y) + (a.z * a.z))})(a)
#define v3_dot(a, b) CX_GENERIC(   a, Vector3, (double){(a.x * b.x) + (a.y * b.y) + (a.z * b.z)},                               longVector3, (long double){(a.x * b.x) + (a.y * b.y) + (a.z * b.z)})(a, b)
#define v3_add(a, b) CX_GENERIC(   a, Vector3, (Vector3){a.x + b.x, a.y + b.y, a.z + b.z},                                      longVector3, (longVector3){a.x + b.x, a.y + b.y, a.z + b.z})(a, b)
#define v3_sub(a, b) CX_GENERIC(   a, Vector3, (Vector3){a.x - b.x, a.y - b.y, a.z - b.z},                                      longVector3, (longVector3){a.x - b.x, a.y - b.y, a.z - b.z})(a, b)
#define v3_prod(a, b) CX_GENERIC(  a, Vector3, (Vector3){a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x},  longVector3, (longVector3){a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x})(a, b)
#define v3_scale(a, k) CX_GENERIC( a, Vector3, (Vector3){a.x * k, a.y * k, a.z * k},                                            longVector3, (longVector3){a.x * k, a.y * k, a.z * k})(a, k)


#ifdef __cplusplus
}
#endif
#endif