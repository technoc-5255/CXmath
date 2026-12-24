#ifndef CXMATH_H
#define CXMATH_H

#ifdef __cplusplus
extern "C" {
#endif


#define PI 3.141592653589793

#define complex_mod c_mod
#define complex_arg c_arg
#define complex_conj c_conj
#define complex_square c_square
#define complex_add c_add
#define complex_sub c_sub
#define complex_mult c_mult
#define complex_div c_div

#define long_complex_mod lc_mod
#define long_complex_arg lc_arg
#define long_complex_conj lc_conj
#define long_complex_square lc_square
#define long_complex_add lc_add
#define long_complex_sub lc_sub
#define long_complex_mult lc_mult
#define long_complex_div lc_div

#define vector2_norm v2_norm
#define vector2_dot v2_dot
#define vector2_add v2_add
#define vector2_sub v2_sub
#define vector2_scale v2_scale

#define long_vector2_norm lv2_norm
#define long_vector2_dot lv2_dot
#define long_vector2_add lv2_add
#define long_vector2_sub lv2_sub
#define long_vector2_scale lv2_scale

#define vector3_norm v3_norm
#define vector3_dot v3_dot
#define vector3_add v3_add
#define vector3_sub v3_sub
#define vector3_prod v3_prod
#define vector3_scale v3_scale

#define long_vector3_norm lv3_norm
#define long_vector3_dot lv3_dot
#define long_vector3_add lv3_add
#define long_vector3_sub lv3_sub
#define long_vector3_prod lv3_prod
#define long_vector3_scale lv3_scale


typedef struct{double real;double imag;} Complex;
typedef struct{long double real;long double imag;} longComplex;
typedef struct{double x;double y;} Vector2;
typedef struct{double x;double y;double z;} Vector3;
typedef struct{long double x;long double y;} longVector2;
typedef struct{long double x;long double y;long double z;} longVector3;


long double sqrt_newton(long double x);

double c_mod(Complex c1);
double c_arg(Complex c1);
Complex c_conj(Complex c1);
Complex c_square(Complex c1);
Complex c_add(Complex c1, Complex c2);
Complex c_sub(Complex c1, Complex c2);
Complex c_mult(Complex c1, Complex c2);
Complex c_div(Complex c1, Complex c2);

long double lc_mod(longComplex c1);
long double lc_arg(longComplex c1);
longComplex lc_conj(longComplex c1);
longComplex lc_square(longComplex c1);
longComplex lc_add(longComplex c1, longComplex c2);
longComplex lc_sub(longComplex c1, longComplex c2);
longComplex lc_mult(longComplex c1, longComplex c2);
longComplex lc_div(longComplex c1, longComplex c2);

double v2_norm(Vector2 u);
double v2_dot(Vector2 u, Vector2 v);
Vector2 v2_add(Vector2 u, Vector2 v);
Vector2 v2_sub(Vector2 u, Vector2 v);
Vector2 v2_scale(Vector2 u, double k);

long double lv2_norm(longVector2 u);
long double lv2_dot(longVector2 u, longVector2 v);
longVector2 lv2_add(longVector2 u, longVector2 v);
longVector2 lv2_sub(longVector2 u, longVector2 v);
longVector2 lv2_scale(longVector2 u, long double k);

double v3_norm(Vector3 u);
double v3_dot(Vector3 u, Vector3 v);
Vector3 v3_add(Vector3 u, Vector3 v);
Vector3 v3_sub(Vector3 u, Vector3 v);
Vector3 v3_prod(Vector3 u, Vector3 v);
Vector3 v3_scale(Vector3 u, double k);

long double lv3_norm(longVector3 u);
long double lv3_dot(longVector3 u, longVector3 v);
longVector3 lv3_add(longVector3 u, longVector3 v);
longVector3 lv3_sub(longVector3 u, longVector3 v);
longVector3 lv3_prod(longVector3 u, longVector3 v);
longVector3 lv3_scale(longVector3 u, long double k);



#ifdef __cplusplus
}
#endif
#endif